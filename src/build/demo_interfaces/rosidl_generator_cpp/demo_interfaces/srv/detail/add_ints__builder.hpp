// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from demo_interfaces:srv/AddInts.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "demo_interfaces/srv/add_ints.hpp"


#ifndef DEMO_INTERFACES__SRV__DETAIL__ADD_INTS__BUILDER_HPP_
#define DEMO_INTERFACES__SRV__DETAIL__ADD_INTS__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "demo_interfaces/srv/detail/add_ints__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace demo_interfaces
{

namespace srv
{

namespace builder
{

class Init_AddInts_Request_num2
{
public:
  explicit Init_AddInts_Request_num2(::demo_interfaces::srv::AddInts_Request & msg)
  : msg_(msg)
  {}
  ::demo_interfaces::srv::AddInts_Request num2(::demo_interfaces::srv::AddInts_Request::_num2_type arg)
  {
    msg_.num2 = std::move(arg);
    return std::move(msg_);
  }

private:
  ::demo_interfaces::srv::AddInts_Request msg_;
};

class Init_AddInts_Request_num1
{
public:
  Init_AddInts_Request_num1()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_AddInts_Request_num2 num1(::demo_interfaces::srv::AddInts_Request::_num1_type arg)
  {
    msg_.num1 = std::move(arg);
    return Init_AddInts_Request_num2(msg_);
  }

private:
  ::demo_interfaces::srv::AddInts_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::demo_interfaces::srv::AddInts_Request>()
{
  return demo_interfaces::srv::builder::Init_AddInts_Request_num1();
}

}  // namespace demo_interfaces


namespace demo_interfaces
{

namespace srv
{

namespace builder
{

class Init_AddInts_Response_sum
{
public:
  Init_AddInts_Response_sum()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::demo_interfaces::srv::AddInts_Response sum(::demo_interfaces::srv::AddInts_Response::_sum_type arg)
  {
    msg_.sum = std::move(arg);
    return std::move(msg_);
  }

private:
  ::demo_interfaces::srv::AddInts_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::demo_interfaces::srv::AddInts_Response>()
{
  return demo_interfaces::srv::builder::Init_AddInts_Response_sum();
}

}  // namespace demo_interfaces


namespace demo_interfaces
{

namespace srv
{

namespace builder
{

class Init_AddInts_Event_response
{
public:
  explicit Init_AddInts_Event_response(::demo_interfaces::srv::AddInts_Event & msg)
  : msg_(msg)
  {}
  ::demo_interfaces::srv::AddInts_Event response(::demo_interfaces::srv::AddInts_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::demo_interfaces::srv::AddInts_Event msg_;
};

class Init_AddInts_Event_request
{
public:
  explicit Init_AddInts_Event_request(::demo_interfaces::srv::AddInts_Event & msg)
  : msg_(msg)
  {}
  Init_AddInts_Event_response request(::demo_interfaces::srv::AddInts_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_AddInts_Event_response(msg_);
  }

private:
  ::demo_interfaces::srv::AddInts_Event msg_;
};

class Init_AddInts_Event_info
{
public:
  Init_AddInts_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_AddInts_Event_request info(::demo_interfaces::srv::AddInts_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_AddInts_Event_request(msg_);
  }

private:
  ::demo_interfaces::srv::AddInts_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::demo_interfaces::srv::AddInts_Event>()
{
  return demo_interfaces::srv::builder::Init_AddInts_Event_info();
}

}  // namespace demo_interfaces

#endif  // DEMO_INTERFACES__SRV__DETAIL__ADD_INTS__BUILDER_HPP_
