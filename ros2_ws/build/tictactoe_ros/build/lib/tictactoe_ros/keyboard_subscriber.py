import rclpy
from rclpy.node import Node
from tictactoe_msgs.msg import TicTacToeMove

class KeyboardSubscriber(Node):
    def __init__(self):
        super().__init__('keyboard_subscriber')
        self.subscription = self.create_subscription(
            TicTacToeMove,
            'tictactoe/move',
            self.callback,
            10
        )
        self.get_logger().info('Keyboard subscriber ready.')

    def callback(self, msg):
        self.get_logger().info(
            f'Received: cell={msg.selected_cell}, '
            f'player={msg.player_symbol}, '
            f'status={msg.game_status}'
        )

def main(args=None):
    rclpy.init(args=args)
    node = KeyboardSubscriber()
    try:
        rclpy.spin(node)
    except KeyboardInterrupt:
        pass
    finally:
        node.destroy_node()
        rclpy.shutdown()

if __name__ == '__main__':
    main()
