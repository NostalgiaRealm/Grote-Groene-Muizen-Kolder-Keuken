
/* ==== FUN_00428b00 @ 00428b00 ==== 
 * signature: undefined __stdcall FUN_00428b00(void)
 * body: 00428b00-00428b67
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00428b00(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 1;
  if (0 < *(short *)(*(int *)*DAT_005125f0 + 8)) {
    do {
      iVar2 = (int)sVar1;
      sVar1 = sVar1 + 1;
      *(undefined2 *)
       (*DAT_0051a670 + 6 + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar2 * 0x18) * 0x166) = 0;
    } while (sVar1 <= *(short *)(*(int *)*DAT_005125f0 + 8));
  }
  DAT_0050f5a4 = 1;
  _DAT_0050f5a0 = 0;
  return;
}


