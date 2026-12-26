
/* ==== FUN_1028_04be @ 1028:04be ==== 
 * signature: undefined __cdecl16far FUN_1028_04be(void)
 * body: 1028:04be-1028:04ed
 */

void __cdecl16far FUN_1028_04be(void)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (DAT_1610_286e == '\0') {
    uVar3 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
    iVar1 = *(int *)((int)DAT_1610_29f0 + 0x3a6);
    iVar2 = *(int *)((int)DAT_1610_29f0 + 0x3a8);
    if (iVar2 != 0 || iVar1 != 0) {
      FUN_1548_02f8(iVar1,iVar2,DAT_1610_29fc);
    }
  }
  return;
}


