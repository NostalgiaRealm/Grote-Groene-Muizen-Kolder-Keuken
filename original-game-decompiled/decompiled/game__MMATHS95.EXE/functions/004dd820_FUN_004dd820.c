
/* ==== FUN_004dd820 @ 004dd820 ==== 
 * signature: undefined __stdcall FUN_004dd820(int * param_1, int * param_2)
 * body: 004dd820-004dd897
 */

void FUN_004dd820(int *param_1,int *param_2)

{
  short sVar1;
  byte local_210 [264];
  byte local_108 [264];
  
  FUN_004eca70(*(short *)(*param_1 + 0x14) + 1,param_1,local_108,local_210);
  sVar1 = FUN_004d6490(param_2,0xffffffff);
  if (sVar1 == 0) {
    sVar1 = FUN_004d64d0(param_2,*(undefined4 *)(*param_1 + 0x2c));
    if (sVar1 == 0) {
      sVar1 = FUN_004d6510(param_2,local_108);
      if (sVar1 == 0) {
        FUN_004d6510(param_2,local_210);
      }
    }
  }
  return;
}


