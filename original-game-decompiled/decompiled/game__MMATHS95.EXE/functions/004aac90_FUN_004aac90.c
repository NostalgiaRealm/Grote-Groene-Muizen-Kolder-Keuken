
/* ==== FUN_004aac90 @ 004aac90 ==== 
 * signature: undefined2 __stdcall FUN_004aac90(undefined4 param_1)
 * body: 004aac90-004aacba
 */

undefined2 FUN_004aac90(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = 0;
  if ((param_1._2_2_ != 0) &&
     (iVar1 = *(int *)*DAT_005125f0 + -4 + (short)param_1 * 0x18, iVar1 != 0)) {
    uVar2 = *(undefined2 *)(iVar1 + 0xc);
  }
  return uVar2;
}


