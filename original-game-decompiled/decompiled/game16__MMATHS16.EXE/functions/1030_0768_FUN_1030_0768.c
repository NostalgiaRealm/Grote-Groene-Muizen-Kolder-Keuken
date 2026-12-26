
/* ==== FUN_1030_0768 @ 1030:0768 ==== 
 * signature: undefined __cdecl16far FUN_1030_0768(void)
 * body: 1030:0768-1030:07c7
 */

void __cdecl16far FUN_1030_0768(void)

{
  int iVar1;
  undefined2 uVar2;
  
  if (DAT_1610_2da2 != 0) {
    FUN_1108_022e();
  }
  if (*(char *)0x913c != '\0') {
    FUN_1030_06e8();
  }
  uVar2 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if ((*(char *)((int)DAT_1610_29f8 + 0x1701) == '\0') &&
     (*(char *)((int)DAT_1610_29f8 + 0x16ec) != '\0')) {
    FUN_13a0_154c();
  }
  uVar2 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  if ((*(byte *)((int)DAT_1610_29f8 + 0x16f8) & 0x20) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_14b0_0174((int)DAT_1610_29f8,uVar2);
  }
  if (iVar1 != 0) {
    FUN_14b0_01a0(DAT_1610_29f8);
  }
  return;
}


