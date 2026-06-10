from setuptools import find_packages, setup

package_name = 'tictactoe_ros'

setup(
    name=package_name,
    version='0.0.0',
    packages=find_packages(exclude=['test']),
    data_files=[
        ('share/ament_index/resource_index/packages',
            ['resource/' + package_name]),
        ('share/' + package_name, ['package.xml']),
    ],
    install_requires=['setuptools'],
    zip_safe=True,
    maintainer='monouk',
    maintainer_email='monouk@todo.todo',
    description='TODO: Package description',
    license='TODO: License declaration',
    extras_require={
        'test': [
            'pytest',
        ],
    },
    entry_points={
        'console_scripts': [
            'keyboard_publisher = tictactoe_ros.keyboard_publisher:main',
            'keyboard_subscriber = tictactoe_ros.keyboard_subscriber:main',
        ],
    },
)
