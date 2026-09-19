3D Systems Geomagic Touch ROS2 Driver - Windows 
For limited use only with system installed in MecHaRo-Lab at Technical University of Gdańsk.  

**PC**

Everything presented here is mean to be run on the PC Windows 10+.
 
_Install_

Install Touch drivers (USB) and OpenHaptics

Windows: 

https://support.3dsystems.com/s/article/OpenHaptics-for-Windows-Developer-Edition-v35?language=en_US

Please note that the default OpenHaptics installation path is hardcoded in the omni_common package's CMakeList.txt file.


``` bash
git clone -b lyrical https://github.com/micmzr/MecHaRo-Lab_Touch.git
cd MecHaRo-Lab_Touch\ws_ros2_touch
colcon build
call install\setup.bat
```

Linux:

https://support.3dsystems.com/s/article/OpenHaptics-for-Linux-Developer-Edition-v34?language=en_US


``` bash
git clone -b lyrical https://github.com/micmzr/MecHaRo-Lab_Touch.git
cd MecHaRo-Lab_Touch\ws_ros2_touch
rosdep install --ignore-src --from-path src/ -y --rosdistro $ROS_DISTRO
colcon build
source install/setup.bash
```

**_Run_**

``` bash
ros2 launch omni_common omni.py
```

or

``` bash
ros2 run omni_common omni_state
```

This repository has been forked from bharatm11/Geomagic_Touch_ROS_Drivers.

## Resources

https://3dsystems.teamplatform.com/pages/102863?t=fptvcy2zbkcc

https://fsuarez6.github.io/projects/geomagic-touch-in-ros/

https://github.com/fsuarez6/phantom_omni

http://dsc.sensable.com/viewtopic.php?t=5730&sid=9866fe798e24bc745fdb7fce08ee99eb

**Old device drivers** https://drive.google.com/drive/folders/1WJY6HpdtGh5zeyASfb4FYJFFG-QGItd6?usp=sharing

## Citation

Please cite these papers in your publications if this repository helps your research.

```
@INPROCEEDINGS{8941790,
  author={Mathur, Bharat and Topiwala, Anirudh and Schaffer, Saul and Kam, Michael and Saeidi, Hamed and Fleiter, Thorsten and Krieger, Axel},
  booktitle={2019 IEEE 19th International Conference on Bioinformatics and Bioengineering (BIBE)}, 
  title={A Semi-Autonomous Robotic System for Remote Trauma Assessment}, 
  year={2019},
  volume={},
  number={},
  pages={649-656},
  doi={10.1109/BIBE.2019.00122}}
  
@inbook{doi:10.1137/1.9781611975758.2,
author = {B. Mathur and A. Topiwala and H. Saeidi and T. Fleiter and A. Krieger},
title = {Evaluation of Control Strategies for a Tele-manipulated Robotic System for Remote Trauma Assessment},
booktitle = {2019 Proceedings of the Conference on Control and its Applications (CT)},
chapter = {},
pages = {7-14},
doi = {10.1137/1.9781611975758.2},
URL = {https://epubs.siam.org/doi/abs/10.1137/1.9781611975758.2},
eprint = {https://epubs.siam.org/doi/pdf/10.1137/1.9781611975758.2}}
```



