#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "scenario_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__scenario_msgs__srv__MoveToStart_Request() -> *const std::ffi::c_void;
}

#[link(name = "scenario_msgs__rosidl_generator_c")]
extern "C" {
    fn scenario_msgs__srv__MoveToStart_Request__init(msg: *mut MoveToStart_Request) -> bool;
    fn scenario_msgs__srv__MoveToStart_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveToStart_Request>, size: usize) -> bool;
    fn scenario_msgs__srv__MoveToStart_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveToStart_Request>);
    fn scenario_msgs__srv__MoveToStart_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveToStart_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveToStart_Request>) -> bool;
}

// Corresponds to scenario_msgs__srv__MoveToStart_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveToStart_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub current_pose: geometry_msgs::msg::rmw::Pose,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target_pose: geometry_msgs::msg::rmw::Pose,

}



impl Default for MoveToStart_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !scenario_msgs__srv__MoveToStart_Request__init(&mut msg as *mut _) {
        panic!("Call to scenario_msgs__srv__MoveToStart_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveToStart_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__srv__MoveToStart_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__srv__MoveToStart_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__srv__MoveToStart_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveToStart_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveToStart_Request where Self: Sized {
  const TYPE_NAME: &'static str = "scenario_msgs/srv/MoveToStart_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__scenario_msgs__srv__MoveToStart_Request() }
  }
}


#[link(name = "scenario_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__scenario_msgs__srv__MoveToStart_Response() -> *const std::ffi::c_void;
}

#[link(name = "scenario_msgs__rosidl_generator_c")]
extern "C" {
    fn scenario_msgs__srv__MoveToStart_Response__init(msg: *mut MoveToStart_Response) -> bool;
    fn scenario_msgs__srv__MoveToStart_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<MoveToStart_Response>, size: usize) -> bool;
    fn scenario_msgs__srv__MoveToStart_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<MoveToStart_Response>);
    fn scenario_msgs__srv__MoveToStart_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<MoveToStart_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<MoveToStart_Response>) -> bool;
}

// Corresponds to scenario_msgs__srv__MoveToStart_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct MoveToStart_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for MoveToStart_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !scenario_msgs__srv__MoveToStart_Response__init(&mut msg as *mut _) {
        panic!("Call to scenario_msgs__srv__MoveToStart_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for MoveToStart_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__srv__MoveToStart_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__srv__MoveToStart_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__srv__MoveToStart_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for MoveToStart_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for MoveToStart_Response where Self: Sized {
  const TYPE_NAME: &'static str = "scenario_msgs/srv/MoveToStart_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__scenario_msgs__srv__MoveToStart_Response() }
  }
}


#[link(name = "scenario_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__scenario_msgs__srv__SetPath_Request() -> *const std::ffi::c_void;
}

#[link(name = "scenario_msgs__rosidl_generator_c")]
extern "C" {
    fn scenario_msgs__srv__SetPath_Request__init(msg: *mut SetPath_Request) -> bool;
    fn scenario_msgs__srv__SetPath_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetPath_Request>, size: usize) -> bool;
    fn scenario_msgs__srv__SetPath_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetPath_Request>);
    fn scenario_msgs__srv__SetPath_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetPath_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SetPath_Request>) -> bool;
}

// Corresponds to scenario_msgs__srv__SetPath_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetPath_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub path: nav_msgs::msg::rmw::Path,

}



impl Default for SetPath_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !scenario_msgs__srv__SetPath_Request__init(&mut msg as *mut _) {
        panic!("Call to scenario_msgs__srv__SetPath_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetPath_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__srv__SetPath_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__srv__SetPath_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__srv__SetPath_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetPath_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetPath_Request where Self: Sized {
  const TYPE_NAME: &'static str = "scenario_msgs/srv/SetPath_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__scenario_msgs__srv__SetPath_Request() }
  }
}


#[link(name = "scenario_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__scenario_msgs__srv__SetPath_Response() -> *const std::ffi::c_void;
}

#[link(name = "scenario_msgs__rosidl_generator_c")]
extern "C" {
    fn scenario_msgs__srv__SetPath_Response__init(msg: *mut SetPath_Response) -> bool;
    fn scenario_msgs__srv__SetPath_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetPath_Response>, size: usize) -> bool;
    fn scenario_msgs__srv__SetPath_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetPath_Response>);
    fn scenario_msgs__srv__SetPath_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetPath_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SetPath_Response>) -> bool;
}

// Corresponds to scenario_msgs__srv__SetPath_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetPath_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,

}



impl Default for SetPath_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !scenario_msgs__srv__SetPath_Response__init(&mut msg as *mut _) {
        panic!("Call to scenario_msgs__srv__SetPath_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetPath_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__srv__SetPath_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__srv__SetPath_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { scenario_msgs__srv__SetPath_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetPath_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetPath_Response where Self: Sized {
  const TYPE_NAME: &'static str = "scenario_msgs/srv/SetPath_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__scenario_msgs__srv__SetPath_Response() }
  }
}






#[link(name = "scenario_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__scenario_msgs__srv__MoveToStart() -> *const std::ffi::c_void;
}

// Corresponds to scenario_msgs__srv__MoveToStart
#[allow(missing_docs, non_camel_case_types)]
pub struct MoveToStart;

impl rosidl_runtime_rs::Service for MoveToStart {
    type Request = MoveToStart_Request;
    type Response = MoveToStart_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__scenario_msgs__srv__MoveToStart() }
    }
}




#[link(name = "scenario_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__scenario_msgs__srv__SetPath() -> *const std::ffi::c_void;
}

// Corresponds to scenario_msgs__srv__SetPath
#[allow(missing_docs, non_camel_case_types)]
pub struct SetPath;

impl rosidl_runtime_rs::Service for SetPath {
    type Request = SetPath_Request;
    type Response = SetPath_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__scenario_msgs__srv__SetPath() }
    }
}


