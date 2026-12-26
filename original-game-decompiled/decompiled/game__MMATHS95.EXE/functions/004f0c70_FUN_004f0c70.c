
/* ==== FUN_004f0c70 @ 004f0c70 ==== 
 * signature: undefined4 __stdcall FUN_004f0c70(undefined4 * param_1)
 * body: 004f0c70-004f0cd0
 */

undefined4 FUN_004f0c70(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  byte local_220 [264];
  int local_118 [70];
  
  FUN_00414420(param_1,local_220);
  cVar1 = FUN_0042adb0(local_118,local_220,2,0x13,1);
  if (cVar1 == '\0') {
    return 0;
  }
  FUN_00427a30(local_118,local_220);
  uVar2 = FUN_00418c60(local_220);
  return uVar2;
}


