
/* ==== FUN_004509d0 @ 004509d0 ==== 
 * signature: undefined __stdcall FUN_004509d0(void)
 * body: 004509d0-004509f3
 */

void FUN_004509d0(void)

{
  ushort uVar1;
  
  uVar1 = 0;
  if (*(short *)(DAT_005124ac + 4) != 0) {
    do {
      FUN_00435a60(uVar1);
      uVar1 = uVar1 + 1;
    } while (uVar1 < *(ushort *)(DAT_005124ac + 4));
  }
  return;
}


