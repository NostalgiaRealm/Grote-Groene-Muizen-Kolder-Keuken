
/* ==== FUN_10b0_03a4 @ 10b0:03a4 ==== 
 * signature: undefined __stdcall16far FUN_10b0_03a4(void)
 * body: 10b0:03a4-10b0:03de;10b0:03e0-10b0:0406;10b0:0408-10b0:042a;10b0:042c-10b0:0481
 */

void __stdcall16far FUN_10b0_03a4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint *unaff_CS;
  uint *puVar4;
  
  if (param_1 != 0) {
    iVar2 = (int)DAT_1610_07f2;
    uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    if (DAT_1610_1454 == 0) {
      iVar1 = *(int *)(iVar2 + 0x3c);
    }
    else {
      iVar1 = 1;
    }
    if (*(int *)(iVar2 + 0x3e) != iVar1) {
      if (DAT_1610_1454 == 0) {
        *(undefined2 *)(iVar2 + 0x3e) = *(undefined2 *)(iVar2 + 0x3c);
      }
      else {
        *(undefined2 *)(iVar2 + 0x3e) = 1;
      }
      unaff_CS = (uint *)&UINT_1610_1740;
      SETBKMODE();
    }
    iVar2 = (int)DAT_1610_07f2;
    uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    if (DAT_1610_1454 == 0) {
      iVar1 = *(int *)(iVar2 + 0x36);
    }
    else {
      iVar1 = 0xd;
    }
    puVar4 = unaff_CS;
    if (*(int *)(iVar2 + 0x38) != iVar1) {
      if (DAT_1610_1454 == 0) {
        *(undefined2 *)(iVar2 + 0x38) = *(undefined2 *)(iVar2 + 0x36);
      }
      else {
        *(undefined2 *)(iVar2 + 0x38) = 0xd;
      }
      puVar4 = (uint *)&UINT_1610_1740;
      SETROP2(unaff_CS,*(undefined2 *)((int)DAT_1610_07f2 + 0x38));
    }
    uVar3 = (undefined2)((ulong)DAT_1610_07f2 >> 0x10);
    iVar2 = (int)DAT_1610_07f2;
    if (*(long *)(iVar2 + 0xf2) != *(long *)(iVar2 + 0xf6)) {
      *(undefined4 *)(iVar2 + 0xf6) = *(undefined4 *)(iVar2 + 0xf2);
      SETTEXTCOLOR(puVar4,*(undefined4 *)((int)DAT_1610_07f2 + 0xf6));
    }
  }
  FUN_1098_069e();
  return;
}


