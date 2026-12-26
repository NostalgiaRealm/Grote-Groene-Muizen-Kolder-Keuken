
/* ==== FUN_1038_00c4 @ 1038:00c4 ==== 
 * signature: undefined __cdecl16far FUN_1038_00c4(void)
 * body: 1038:00c4-1038:0101
 */

void __cdecl16far FUN_1038_00c4(void)

{
  int *piVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  if (*(int *)((int)DAT_1610_29f0 + 0x3b8) < 2) {
    piVar1 = (int *)((int)DAT_1610_29f0 + 0x3b8);
    *piVar1 = *piVar1 + 1;
    if (*(char *)((int)DAT_1610_29f0 + 0x47) != '\0') {
      FUN_1038_0000(0xe);
    }
    FUN_1038_008c(0xf);
    *(undefined1 *)((int)DAT_1610_29f0 + 0x3ba) = 1;
    piVar1 = (int *)((int)DAT_1610_29f0 + 0x3b8);
    *piVar1 = *piVar1 + -1;
  }
  return;
}


