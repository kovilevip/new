from setuptools import find_packages
from setuptools import setup

setup(
    name='scenario_msgs',
    version='0.0.0',
    packages=find_packages(
        include=('scenario_msgs', 'scenario_msgs.*')),
)
