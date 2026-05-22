#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "scenario_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__scenario_msgs__msg__PolygonsStamped() -> *const std::ffi::c_void;
}

#[link(name = "scenario_msgs__rosidl_generator_c")]
extern "C" {
    fn scenario_msgs__msg__PolygonsStamped__init(msg: *mut PolygonsStamped) -> bool;
    fn scenario_msgs__msg__PolygonsStamped__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<PolygonsStamped>, size: usize) -> bool;
    fn scenario_msgs__msg__PolygonsStamped__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<PolygonsStamped>);
    fn scenario_msgs__msg__PolygonsStamped__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<PolygonsStamped>, out_seq: *mut rosidl_runtime_rs::Sequence<PolygonsStamped>) -> bool;
}

// Corresponds to scenario_msgs__msg__PolygonsStamped
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct PolygonsStamped {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub polygons: rosidl_runtime_rs::Sequence<geometry_msgs::msg::rmw::Polygon>,

}



impl Default for PolygonsStamped {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !scenario_msgs__msg__PolygonsStamped__init(&mut msg as *mut _) {
        panic!("Call to scenario_msgs__msg__PolygonsStamped__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for PolygonsStamped {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__msg__PolygonsStamped__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__msg__PolygonsStamped__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__msg__PolygonsStamped__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for PolygonsStamped {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for PolygonsStamped where Self: Sized {
  const TYPE_NAME: &'static str = "scenario_msgs/msg/PolygonsStamped";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__scenario_msgs__msg__PolygonsStamped() }
  }
}


#[link(name = "scenario_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__scenario_msgs__msg__Viewpoint() -> *const std::ffi::c_void;
}

#[link(name = "scenario_msgs__rosidl_generator_c")]
extern "C" {
    fn scenario_msgs__msg__Viewpoint__init(msg: *mut Viewpoint) -> bool;
    fn scenario_msgs__msg__Viewpoint__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Viewpoint>, size: usize) -> bool;
    fn scenario_msgs__msg__Viewpoint__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Viewpoint>);
    fn scenario_msgs__msg__Viewpoint__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Viewpoint>, out_seq: *mut rosidl_runtime_rs::Sequence<Viewpoint>) -> bool;
}

// Corresponds to scenario_msgs__msg__Viewpoint
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Viewpoint {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pose: geometry_msgs::msg::rmw::Pose,


    // This member is not documented.
    #[allow(missing_docs)]
    pub progress: f64,


    // This member is not documented.
    #[allow(missing_docs)]
    pub completed: bool,

}



impl Default for Viewpoint {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !scenario_msgs__msg__Viewpoint__init(&mut msg as *mut _) {
        panic!("Call to scenario_msgs__msg__Viewpoint__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Viewpoint {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__msg__Viewpoint__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__msg__Viewpoint__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__msg__Viewpoint__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Viewpoint {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Viewpoint where Self: Sized {
  const TYPE_NAME: &'static str = "scenario_msgs/msg/Viewpoint";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__scenario_msgs__msg__Viewpoint() }
  }
}


#[link(name = "scenario_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__scenario_msgs__msg__Viewpoints() -> *const std::ffi::c_void;
}

#[link(name = "scenario_msgs__rosidl_generator_c")]
extern "C" {
    fn scenario_msgs__msg__Viewpoints__init(msg: *mut Viewpoints) -> bool;
    fn scenario_msgs__msg__Viewpoints__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<Viewpoints>, size: usize) -> bool;
    fn scenario_msgs__msg__Viewpoints__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<Viewpoints>);
    fn scenario_msgs__msg__Viewpoints__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<Viewpoints>, out_seq: *mut rosidl_runtime_rs::Sequence<Viewpoints>) -> bool;
}

// Corresponds to scenario_msgs__msg__Viewpoints
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct Viewpoints {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub viewpoints: rosidl_runtime_rs::Sequence<super::super::msg::rmw::Viewpoint>,

}



impl Default for Viewpoints {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !scenario_msgs__msg__Viewpoints__init(&mut msg as *mut _) {
        panic!("Call to scenario_msgs__msg__Viewpoints__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for Viewpoints {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__msg__Viewpoints__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__msg__Viewpoints__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__msg__Viewpoints__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for Viewpoints {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for Viewpoints where Self: Sized {
  const TYPE_NAME: &'static str = "scenario_msgs/msg/Viewpoints";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__scenario_msgs__msg__Viewpoints() }
  }
}


