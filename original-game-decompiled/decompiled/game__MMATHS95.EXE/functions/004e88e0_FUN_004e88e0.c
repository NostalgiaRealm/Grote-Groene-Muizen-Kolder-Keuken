
/* ==== FUN_004e88e0 @ 004e88e0 ==== 
 * signature: uint __stdcall FUN_004e88e0(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 004e88e0-004e8901
 */

uint FUN_004e88e0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint in_EAX;
  uint uVar1;
  
  if (param_2 == 0) {
    return in_EAX & 0xffff0000;
  }
  uVar1 = FUN_004d6db0((short)param_2 + -1,param_3,param_4);
  return uVar1;
}


