
/* ==== FUN_004c8b10 @ 004c8b10 ==== 
 * signature: undefined4 __stdcall FUN_004c8b10(void)
 * body: 004c8b10-004c8b59
 */

undefined4 FUN_004c8b10(void)

{
  short sVar1;
  undefined2 uStack_2;
  
  if (*(int **)(DAT_005125f0 + 0x30) != (int *)0x0) {
    sVar1 = 1;
    do {
      uStack_2 = (short)((uint)*(undefined4 *)
                                (sVar1 * 0x10 + -0xc + **(int **)(DAT_005125f0 + 0x30)) >> 0x10);
      if ((uStack_2 != 0) && (uStack_2 != -1)) {
        return 0;
      }
      sVar1 = sVar1 + 1;
    } while (sVar1 < 9);
  }
  return 1;
}


