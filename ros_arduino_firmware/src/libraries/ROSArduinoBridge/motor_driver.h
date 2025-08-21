/***************************************************************
   Motor driver function definitions - by James Nugen
   *************************************************************/

#ifdef L298_MOTOR_DRIVER
  #define RIGHT_MOTOR_BACKWARD 5
  #define LEFT_MOTOR_BACKWARD  6
  #define RIGHT_MOTOR_FORWARD  9
  #define LEFT_MOTOR_FORWARD   10
  #define RIGHT_MOTOR_ENABLE 12
  #define LEFT_MOTOR_ENABLE 13
#elif defined L298P_MOTOR_DRIVER
  #define LEFT_DIRA 12
  #define LEFT_PWMA 10
  #define RIGHT_DIRA 13
  #define RIGHT_PWMA 11
  typedef enum {
    WHEEL_DIRECT_FORWARD = LOW,
    WHEEL_DIRECT_BACKWARD = HIGH
  } Wheel_Direct;
#endif

void initMotorController();
void setMotorSpeed(int i, int spd);
void setMotorSpeeds(int leftSpeed, int rightSpeed);
