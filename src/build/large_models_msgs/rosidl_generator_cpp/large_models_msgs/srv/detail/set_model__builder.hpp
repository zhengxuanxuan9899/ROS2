// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from large_models_msgs:srv/SetModel.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "large_models_msgs/srv/set_model.hpp"


#ifndef LARGE_MODELS_MSGS__SRV__DETAIL__SET_MODEL__BUILDER_HPP_
#define LARGE_MODELS_MSGS__SRV__DETAIL__SET_MODEL__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "large_models_msgs/srv/detail/set_model__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace large_models_msgs
{

namespace srv
{

namespace builder
{

class Init_SetModel_Request_base_url
{
public:
  explicit Init_SetModel_Request_base_url(::large_models_msgs::srv::SetModel_Request & msg)
  : msg_(msg)
  {}
  ::large_models_msgs::srv::SetModel_Request base_url(::large_models_msgs::srv::SetModel_Request::_base_url_type arg)
  {
    msg_.base_url = std::move(arg);
    return std::move(msg_);
  }

private:
  ::large_models_msgs::srv::SetModel_Request msg_;
};

class Init_SetModel_Request_api_key
{
public:
  explicit Init_SetModel_Request_api_key(::large_models_msgs::srv::SetModel_Request & msg)
  : msg_(msg)
  {}
  Init_SetModel_Request_base_url api_key(::large_models_msgs::srv::SetModel_Request::_api_key_type arg)
  {
    msg_.api_key = std::move(arg);
    return Init_SetModel_Request_base_url(msg_);
  }

private:
  ::large_models_msgs::srv::SetModel_Request msg_;
};

class Init_SetModel_Request_model_type
{
public:
  explicit Init_SetModel_Request_model_type(::large_models_msgs::srv::SetModel_Request & msg)
  : msg_(msg)
  {}
  Init_SetModel_Request_api_key model_type(::large_models_msgs::srv::SetModel_Request::_model_type_type arg)
  {
    msg_.model_type = std::move(arg);
    return Init_SetModel_Request_api_key(msg_);
  }

private:
  ::large_models_msgs::srv::SetModel_Request msg_;
};

class Init_SetModel_Request_model
{
public:
  Init_SetModel_Request_model()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetModel_Request_model_type model(::large_models_msgs::srv::SetModel_Request::_model_type arg)
  {
    msg_.model = std::move(arg);
    return Init_SetModel_Request_model_type(msg_);
  }

private:
  ::large_models_msgs::srv::SetModel_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::large_models_msgs::srv::SetModel_Request>()
{
  return large_models_msgs::srv::builder::Init_SetModel_Request_model();
}

}  // namespace large_models_msgs


namespace large_models_msgs
{

namespace srv
{

namespace builder
{

class Init_SetModel_Response_message
{
public:
  explicit Init_SetModel_Response_message(::large_models_msgs::srv::SetModel_Response & msg)
  : msg_(msg)
  {}
  ::large_models_msgs::srv::SetModel_Response message(::large_models_msgs::srv::SetModel_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::large_models_msgs::srv::SetModel_Response msg_;
};

class Init_SetModel_Response_success
{
public:
  Init_SetModel_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetModel_Response_message success(::large_models_msgs::srv::SetModel_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SetModel_Response_message(msg_);
  }

private:
  ::large_models_msgs::srv::SetModel_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::large_models_msgs::srv::SetModel_Response>()
{
  return large_models_msgs::srv::builder::Init_SetModel_Response_success();
}

}  // namespace large_models_msgs


namespace large_models_msgs
{

namespace srv
{

namespace builder
{

class Init_SetModel_Event_response
{
public:
  explicit Init_SetModel_Event_response(::large_models_msgs::srv::SetModel_Event & msg)
  : msg_(msg)
  {}
  ::large_models_msgs::srv::SetModel_Event response(::large_models_msgs::srv::SetModel_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::large_models_msgs::srv::SetModel_Event msg_;
};

class Init_SetModel_Event_request
{
public:
  explicit Init_SetModel_Event_request(::large_models_msgs::srv::SetModel_Event & msg)
  : msg_(msg)
  {}
  Init_SetModel_Event_response request(::large_models_msgs::srv::SetModel_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SetModel_Event_response(msg_);
  }

private:
  ::large_models_msgs::srv::SetModel_Event msg_;
};

class Init_SetModel_Event_info
{
public:
  Init_SetModel_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetModel_Event_request info(::large_models_msgs::srv::SetModel_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SetModel_Event_request(msg_);
  }

private:
  ::large_models_msgs::srv::SetModel_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::large_models_msgs::srv::SetModel_Event>()
{
  return large_models_msgs::srv::builder::Init_SetModel_Event_info();
}

}  // namespace large_models_msgs

#endif  // LARGE_MODELS_MSGS__SRV__DETAIL__SET_MODEL__BUILDER_HPP_
