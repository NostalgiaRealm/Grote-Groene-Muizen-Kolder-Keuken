
/* ==== FUN_0041ec00 @ 0041ec00 ==== 
 * signature: undefined __stdcall FUN_0041ec00(undefined4 * param_1, short param_2, short param_3)
 * body: 0041ec00-0041ec55
 */

void FUN_0041ec00(undefined4 *param_1,short param_2,short param_3)

{
  short *psVar1;
  undefined4 *extraout_EAX;
  short sVar2;
  uint *puVar3;
  
  if ((0 < param_3) &&
     (puVar3 = FUN_0041b880(0x50415423,param_2), extraout_EAX != (undefined4 *)0x0)) {
    sVar2 = (short)puVar3 + -1;
    if (*(short *)*extraout_EAX <= sVar2) {
      return;
    }
    psVar1 = (short *)*extraout_EAX + sVar2 * 4 + 1;
    *param_1 = *(undefined4 *)psVar1;
    param_1[1] = *(undefined4 *)(psVar1 + 2);
    return;
  }
  param_1[1] = 0;
  *param_1 = 0;
  return;
}


