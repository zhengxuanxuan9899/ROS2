// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from demo_interfaces:msg/String.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "demo_interfaces/msg/string.hpp"


#ifndef DEMO_INTERFACES__MSG__DETAIL__STRING__TRAITS_HPP_
#define DEMO_INTERFACES__MSG__DETAIL__STRING__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "demo_interfaces/msg/detail/string__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace demo_interfaces
{

namespace msg
{

inline void to_flow_style_yaml(
  const String & msg,
  std::ostream & out)
{
  out << "{";
  // member: data
  {
    out << "data: ";
    rosidl_generator_traits::value_to_yaml(msg.data, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const String & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: data
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "data: ";
    rosidl_generator_traits::value_to_yaml(msg.data, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const String & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace demo_interfaces

namespace rosidl_generator_traits
{

[[deprecated("use demo_interfaces::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const demo_interfaces::msg::String & msg,
  std::ostream & out, size_t indentation = 0)
{
  demo_interfaces::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use demo_interfaces::msg::to_yaml() instead")]]
inline std::string to_yaml(const demo_interfaces::msg::String & msg)
{
  return demo_interfaces::msg::to_yaml(msg);
}

template<>
inline const char * data_type<demo_interfaces::msg::String>()
{
  return "demo_interfaces::msg::String";
}

template<>
inline const char * name<demo_interfaces::msg::String>()
{
  return "demo_interfaces/msg/String";
}

template<>
struct has_fixed_size<demo_interfaces::msg::String>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<demo_interfaces::msg::String>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<demo_interfaces::msg::String>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // DEMO_INTERFACES__MSG__DETAIL__STRING__TRAITS_HPP_
