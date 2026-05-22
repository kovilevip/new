#!/usr/bin/env python3

from reader import Reader
import matplotlib.pyplot as plt
import numpy as np
import argparse # Parancssori argumentumokhoz


def crop_data(data, time, t0, t1):
    tmp = np.abs(time - t0)
    a = tmp.argmin()
    tmp = np.abs(time - t1)
    b = tmp.argmin()
    return data[a:b], time[a:b]


def plot_depth_vs_setpoint(reader: Reader, experiment_name: str):
    t_start = 0.0
    t_end = 75.0 
    
    # --- Setpoint adatok beolvasása ---
    setpoint_data = reader.get_data('/bluerov01/depth_setpoint')
    n_messages = len(setpoint_data)
    depth_setpoints = np.zeros([n_messages])
    t_setpoints = np.zeros([n_messages])

    i = 0
    for msg, time_received in setpoint_data:
        depth_setpoints[i] = msg.data
        t_setpoints[i] = time_received * 1e-9
        i += 1

    # --- Mélység adatok beolvasása ---
    depth_data = reader.get_data('/bluerov01/depth')
    n_messages = len(depth_data)
    depth = np.zeros([n_messages])
    t_depth = np.zeros([n_messages])

    i = 0
    for msg, time_received in depth_data:
        depth[i] = msg.depth
        t_depth[i] = time_received * 1e-9
        i += 1

    # === AUTOMATIKUS IDŐ-ELTOLÁS ===
    # Megkeressük a mérés legelső időbélyegét, és azt nevezzük ki a 0. másodpercnek
    t_offset = min(t_setpoints[0], t_depth[0])
    
    t_setpoints -= t_offset
    t_depth -= t_offset

    # --- Adatok megvágása (0-tól indulnak az idők, így jól vágja meg) ---
    depth_setpoints, t_setpoints = crop_data(depth_setpoints, t_setpoints, t_start, t_end)
    depth, t_depth = crop_data(depth, t_depth, t_start, t_end)


    # === JAVÍTÁS: MENTÉS CSAK A VÁGÁS ÉS ELTOLÁS UTÁN ===
    
    ritkitas = 10

    # --- Setpoint mentése (Szóköz nélkül a headerben!) ---
    csv_setpoint_filename = f'export/{experiment_name}_depth_setpoint.csv'
    data_setpoint = np.hstack([t_setpoints.reshape(-1, 1), depth_setpoints.reshape(-1, 1)])
    np.savetxt(csv_setpoint_filename,
                data_setpoint[::ritkitas],
                delimiter=',',
                header='t,depth_setpoint',  # <- Nincs szóköz a vessző után!
                comments='')

    # --- Mélység mentése (Szóköz nélkül a headerben!) ---
    csv_depth_filename = f'export/{experiment_name}_depth.csv'
    data_depth = np.hstack([t_depth.reshape(-1, 1), depth.reshape(-1, 1)])
    np.savetxt(csv_depth_filename,
                data_depth[::ritkitas],
                delimiter=',',
                header='t,depth',  # <- Nincs szóköz a vessző után!
                comments='')


    # --- Grafikon kirajzolása (Matplotlib) ---
    plt.figure(figsize=(8, 3.5)) 
    plt.plot(t_setpoints, depth_setpoints, color='k', linestyle='--', label='Setpoint')
    plt.plot(t_depth, depth, color='crimson', label='Depth')

    plt.xlabel('Time (s)', fontsize=12)
    plt.ylabel('Depth (m)', fontsize=12) 
    
    plt.grid(True, linestyle='-', color='lightgray', linewidth=0.7)
    plt.gca().tick_params(direction='in', top=True, right=True)
    plt.xlim(t_start, t_end)
    plt.legend(edgecolor='black', facecolor='white', framealpha=1)
    
    plt.tight_layout()

    plot_filename = f'export/{experiment_name}.png'
    plt.savefig(plot_filename, dpi=300, bbox_inches='tight') 
    
    print(f"✅ Adatok és grafikon sikeresen kimentve az export mappába: {experiment_name}")
    plt.show()


def main():
    parser = argparse.ArgumentParser(description='Plotol és exportál bag fájl alapján.')
    parser.add_argument('bag_name', type=str, help='A bag fájl neve (pl. experiment03)')
    args = parser.parse_args()
    
    experiment_name = args.bag_name
    reader = Reader(experiment_name)
    plot_depth_vs_setpoint(reader, experiment_name)


if __name__ == '__main__':
    main()