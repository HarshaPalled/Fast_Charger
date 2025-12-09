# FastCharger

Developer Notes:
- Desktop:
  - To compile the Fast Charger project on install Qt 5.15.2
  - Install Mqtt module by cloning
    
        - clone https://github.com/qt/qtmqtt.git --branch 5.15.2
        - cd qtmqtt
        - qmake qtmqtt.pro
        - make -j4
        - sudo make install

  - Install required fonts if not installed already. Currently, Montserrat font is required.
  - No other additional libraries are required.

- Target:
    - To cross compile the Fast Charger project to deploy on target, install Qt 5.15.2 Phytec by running the downloaded script from https://1drv.ms/u/s!Au4S9fyPVMDjapwuvYpcB6ho-no?e=x2lb8H which will install libraries under /opt .
    - Configure a new Kit under Qt Creator with the cross compiled installation.
    - Install required fonts if not installed already. Currently, Montserrat font is required.
    - No other additional libraries are required.
 
    ![image](https://github.com/QtDheeru/FastCharger/assets/111041380/8977e5e1-155b-4138-85a6-262f8520d6b7)

    ![image](https://github.com/QtDheeru/FastCharger/assets/111041380/2ceb558e-dc7b-4402-9e2f-d9dfeedfd6d4)

    
 
