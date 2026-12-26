
/* ==== FUN_004d2530 @ 004d2530 ==== 
 * signature: undefined4 __stdcall FUN_004d2530(int * param_1, undefined2 * param_2)
 * body: 004d2530-004d25bc
 */

undefined4 FUN_004d2530(int *param_1,undefined2 *param_2)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined2 uVar4;
  byte local_244 [264];
  undefined1 local_13c [316];
  
  if (*param_1 != 1) {
    uVar2 = FUN_004d1af0(0x800407dc,param_1);
    return uVar2;
  }
  FUN_00414420((undefined4 *)param_1[1],local_244);
  FUN_004489f0((int)local_13c,local_244);
  uVar3 = FUN_004d2200((int)local_13c);
  sVar1 = (short)uVar3;
  if (sVar1 == 0x49) {
    uVar4 = 0;
  }
  else if (sVar1 == 0x5e) {
    uVar4 = 0xffff;
  }
  else if (sVar1 == 0xac) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  *param_2 = uVar4;
  return 0;
}


