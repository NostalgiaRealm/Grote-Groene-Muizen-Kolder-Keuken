
/* ==== FUN_0043b2c0 @ 0043b2c0 ==== 
 * signature: undefined __stdcall FUN_0043b2c0(undefined4 param_1)
 * body: 0043b2c0-0043b33b
 */

void FUN_0043b2c0(undefined4 param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  short sStack_6;
  short local_4;
  short sStack_2;
  
  if (((*(int *)(DAT_00512fec + 0x68) != 0) &&
      (pcVar1 = *(code **)(*(int *)(DAT_00512fec + 0x68) + 4), pcVar1 != (code *)0x0)) &&
     (pcVar1 != FUN_0048f0a0)) {
    (*pcVar1)(param_1);
    return;
  }
  uVar2 = *(undefined4 *)(DAT_00512fec + 0x30);
  sStack_6 = (short)((uint)uVar2 >> 0x10);
  local_4 = (short)*(undefined4 *)(DAT_005193e0 + 0x36);
  sStack_2 = (short)((uint)*(undefined4 *)(DAT_005193e0 + 0x36) >> 0x10);
  FUN_004155e0(param_1._2_2_,(short)param_1);
  FUN_0043acd0(sStack_6,(short)uVar2,sStack_2,local_4);
  *DAT_00514584 = *DAT_00514584 | 0x80;
  return;
}


