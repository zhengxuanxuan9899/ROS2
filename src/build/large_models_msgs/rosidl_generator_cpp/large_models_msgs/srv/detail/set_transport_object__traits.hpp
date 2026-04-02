// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from large_models_msgs:srv/SetTransportObject.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "large_models_msgs/srv/set_transport_object.hpp"


#ifndef LARGE_MODELS_MSGS__SRV__DETAIL__SET_TRANSPORT_OBJECT__TRAITS_HPP_
#define LARGE_MODELS_MSGS__SRV__DETAIL__SET_TRANSPORT_OBJECT__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "large_models_msgs/srv/detail/set_transport_object__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'data'
#include "large_models_msgs/msg/detail/transport__traits.hpp"

namespace large_models_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetTransportObject_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: data
  {
    if (msg.data.size() == 0) {
      out << "data: []";
    } else {
      out << "data: [";
      size_t pending_items = msg.data.size();
      for (auto item : msg.data) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetTransportObject_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: data
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.data.size() == 0) {
      out << "data: []\n";
    } else {
      out << "data:\n";
      for (auto item : msg.data) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetTransportObject_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace large_models_msgs

namespace rosidl_generator_traits
{

[[deprecated("use large_models_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const large_models_msgs::srv::SetTransportObject_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  large_models_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use large_models_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const large_models_msgs::srv::SetTransportObject_Request & msg)
{
  return large_models_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<large_models_msgs::srv::SetTransportObject_Request>()
{
  return "large_models_msgs::srv::SetTransportObject_Request";
}

template<>
inline const char * name<large_models_msgs::srv::SetTransportObject_Request>()
{
  return "large_models_msgs/srv/SetTransportObject_Request";
}

template<>
struct has_fixed_size<large_models_msgs::srv::SetTransportObject_Request>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<large_models_msgs::srv::SetTransportObject_Request>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<large_models_msgs::srv::SetTransportObject_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace large_models_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetTransportObject_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetTransportObject_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetTransportObject_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace large_models_msgs

namespace rosidl_generator_traits
{

[[deprecated("use large_models_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const large_models_msgs::srv::SetTransportObject_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  large_models_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use large_models_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const large_models_msgs::srv::SetTransportObject_Response & msg)
{
  return large_models_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<large_models_msgs::srv::SetTransportObject_Response>()
{
  return "large_models_msgs::srv::SetTransportObject_Response";
}

template<>
inline const char * name<large_models_msgs::srv::SetTransportObject_Response>()
{
  return "large_models_msgs/srv/SetTransportObject_Response";
}

template<>
struct has_fixed_size<large_models_msgs::srv::SetTransportObject_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<large_models_msgs::srv::SetTransportObject_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<large_models_msgs::srv::SetTransportObject_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace large_models_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetTransportObject_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetTransportObject_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetTransportObject_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace large_models_msgs

namespace rosidl_generator_traits
{

[[deprecated("use large_models_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const large_models_msgs::srv::SetTransportObject_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  large_models_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use large_models_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const large_models_msgs::srv::SetTransportObject_Event & msg)
{
  return large_models_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<large_models_msgs::srv::SetTransportObject_Event>()
{
  return "large_models_msgs::srv::SetTransportObject_Event";
}

template<>
inline const char * name<large_models_msgs::srv::SetTransportObject_Event>()
{
  return "large_models_msgs/srv/SetTransportObject_Event";
}

template<>
struct has_fixed_size<large_models_msgs::srv::SetTransportObject_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<large_models_msgs::srv::SetTransportObject_Event>
  : std::integral_constant<bool, has_bounded_size<large_models_msgs::srv::SetTransportObject_Request>::value && has_bounded_size<large_models_msgs::srv::SetTransportObject_Response>::value && has_bounded_size<service_msgs::msg::ServiceEventInfo>::value> {};

template<>
struct is_message<large_models_msgs::srv::SetTransportObject_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<large_models_msgs::srv::SetTransportObject>()
{
  return "large_models_msgs::srv::SetTransportObject";
}

template<>
inline const char * name<large_models_msgs::srv::SetTransportObject>()
{
  return "large_models_msgs/srv/SetTransportObject";
}

template<>
struct has_fixed_size<large_models_msgs::srv::SetTransportObject>
  : std::integral_constant<
    bool,
    has_fixed_size<large_models_msgs::srv::SetTransportObject_Request>::value &&
    has_fixed_size<large_models_msgs::srv::SetTransportObject_Response>::value
  >
{
};

template<>
struct has_bounded_size<large_models_msgs::srv::SetTransportObject>
  : std::integral_constant<
    bool,
    has_bounded_size<large_models_msgs::srv::SetTransportObject_Request>::value &&
    has_bounded_size<large_models_msgs::srv::SetTransportObject_Response>::value
  >
{
};

template<>
struct is_service<large_models_msgs::srv::SetTransportObject>
  : std::true_type
{
};

template<>
struct is_service_request<large_models_msgs::srv::SetTransportObject_Request>
  : std::true_type
{
};

template<>
struct is_service_response<large_models_msgs::srv::SetTransportObject_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // LARGE_MODELS_MSGS__SRV__DETAIL__SET_TRANSPORT_OBJECT__TRAITS_HPP_
