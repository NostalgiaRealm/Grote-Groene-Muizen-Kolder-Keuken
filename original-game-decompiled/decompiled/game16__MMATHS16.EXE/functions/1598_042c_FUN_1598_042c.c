
/* ==== FUN_1598_042c @ 1598:042c ==== 
 * signature: undefined __stdcall16far FUN_1598_042c(void)
 * body: 1598:042c-1598:04a8;1598:04aa-1598:04c0;1598:04c2-1598:0507
 */

void __stdcall16far FUN_1598_042c(long param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 local_8;
  undefined1 local_3;
  
  *(undefined1 *)((int)DAT_1610_29f8 + 0x1701) = 0;
  *(undefined1 *)((int)DAT_1610_29f8 + 0x16fe) = 0;
  DAT_1610_2e05 = 0;
  cVar1 = FUN_1020_0e50(CONCAT22((int)((ulong)DAT_1610_29f8 >> 0x10),(int)DAT_1610_29f8 + 0x12ec));
  if (cVar1 == '\0') {
    iVar2 = 6;
    do {
      FUN_10a0_1ee0(0x10,iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < 0x36);
  }
  FUN_1010_0546(&local_8,unaff_SS);
  FUN_1010_0592(*(undefined4 *)0x9152);
  uVar3 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar2 = (int)DAT_1610_29f8;
  if (*(char *)(iVar2 + 0x1703) == '\0') {
    cVar1 = FUN_1030_0370(iVar2,uVar3);
    if (cVar1 == '\0') {
      FUN_1030_03a6(2,DAT_1610_29f8);
      local_3 = 0;
    }
    else {
      FUN_1218_0b4a(DAT_1610_29f8);
    }
  }
  else {
    FUN_1218_0b4a(iVar2,uVar3);
    FUN_1218_0b6e(DAT_1610_29f8);
    local_3 = 1;
  }
  cVar1 = FUN_1030_0370(DAT_1610_29f8);
  if (cVar1 != '\0') {
    *(undefined1 *)((int)DAT_1610_29f8 + 0x1703) = 1;
  }
  if (param_1 == 4) {
    FUN_1018_0d46();
  }
  FUN_1010_0592(local_8);
  return;
}


