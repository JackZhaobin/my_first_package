#include "rclcpp/rclcpp.hpp"

int main(int argc, char **argv)
{
    // 调用rclcpp的初始化函数
    rclcpp::init(argc, argv);

    // 输出启动信息，确认节点启动
    RCLCPP_INFO(rclcpp::get_logger("first_node"), "Starting the first_node...");

    // 调用rclcpp的循环运行我们创建的first_node节点
    rclcpp::spin(std::make_shared<rclcpp::Node>("first_node"));

    // 输出节点停止的信息，确认节点停止
    RCLCPP_INFO(rclcpp::get_logger("first_node"), "Shutting down the first_node...");

    return 0;
}
