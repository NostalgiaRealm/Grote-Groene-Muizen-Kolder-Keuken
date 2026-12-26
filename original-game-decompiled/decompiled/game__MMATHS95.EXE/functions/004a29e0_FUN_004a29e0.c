
/* ==== FUN_004a29e0 @ 004a29e0 ==== 
 * signature: undefined __stdcall FUN_004a29e0(undefined4 param_1)
 * body: 004a29e0-004a2a46
 */

void FUN_004a29e0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = *DAT_0051a670 + -0x152 +
          *(short *)(*(int *)*DAT_005125f0 + 8 + (short)param_1 * 0x18) * 0x166;
  if ((iVar1 != 0) && (param_1._2_2_ <= *(short *)(iVar1 + 0x15a))) {
    FUN_00435550(*(uint **)(iVar1 + 0x15c));
    *(undefined4 *)(iVar1 + 0x15c) = 0;
    *(undefined2 *)(iVar1 + 0x15a) = 0;
  }
  return;
}


