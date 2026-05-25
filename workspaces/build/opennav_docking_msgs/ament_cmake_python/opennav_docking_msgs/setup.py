from setuptools import find_packages
from setuptools import setup

setup(
    name='opennav_docking_msgs',
    version='0.0.2',
    packages=find_packages(
        include=('opennav_docking_msgs', 'opennav_docking_msgs.*')),
)
