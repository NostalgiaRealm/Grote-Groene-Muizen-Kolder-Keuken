
/* ==== FUN_1030_09c6 @ 1030:09c6 ==== 
 * signature: undefined __cdecl16far FUN_1030_09c6(void)
 * body: 1030:09c6-1030:0a32
 */

uint __cdecl16far FUN_1030_09c6(void)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar1 = *(uint *)((int)DAT_1610_29f8 + 0x16f4);
  uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar2 = (int)DAT_1610_29f0;
  if (*(uint *)(iVar2 + 0x7e) != uVar1) {
    if (*(int *)(iVar2 + 0x7e) == -1) {
      *(undefined2 *)(iVar2 + 0x7e) = 0xfffe;
    }
    else {
      *(undefined1 *)(iVar2 + 0x38f) = 1;
      *(undefined1 *)((int)DAT_1610_29f0 + 0x3bc) = 1;
      if (DAT_1610_2e26 == '\0') {
        *(undefined1 *)((int)DAT_1610_29f0 + 0x3ba) = 2;
        FUN_1038_008c(0x10);
      }
      *(undefined1 *)((int)DAT_1610_29f0 + 0x3bc) = 0;
      uVar1 = *(uint *)((int)DAT_1610_29f8 + 0x16f4);
      if (*(uint *)((int)DAT_1610_29f0 + 0x7e) == uVar1) goto LAB_1030_09d9;
    }
    return CONCAT11((char)(uVar1 >> 8),1);
  }
LAB_1030_09d9:
  return uVar1 & 0xff00;
}


