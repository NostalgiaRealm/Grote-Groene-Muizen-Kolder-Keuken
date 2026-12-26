
/* ==== FUN_12b8_0d4e @ 12b8:0d4e ==== 
 * signature: undefined __cdecl16far FUN_12b8_0d4e(void)
 * body: 12b8:0d4e-12b8:0ded
 */

void __cdecl16far FUN_12b8_0d4e(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 unaff_CS;
  longdouble lVar4;
  longdouble lVar5;
  longdouble lVar6;
  undefined2 local_4;
  
  if (DAT_1610_0774 == 0) {
    local_4 = 1;
    iVar3 = 8;
    lVar4 = (longdouble)DAT_1610_1e9e;
    do {
      lVar5 = (longdouble)local_4 * lVar4;
      lVar6 = lVar5;
      FUN_1008_1984(unaff_CS);
      *(double *)(iVar3 + 0x6654) = (double)lVar5;
      unaff_CS = 0x1008;
      FUN_1008_197e(0x1008);
      *(double *)(iVar3 + 0x692c) = (double)lVar6;
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
      uVar2 = DAT_1610_1eb6;
      local_4 = local_4 + 1;
      iVar3 = iVar3 + 8;
    } while (iVar3 < 0x2d0);
    *(undefined4 *)0x6654 = DAT_1610_1ea6;
    *(undefined4 *)0x6658 = DAT_1610_1eaa;
    uVar2 = DAT_1610_1eb8;
    *(undefined4 *)0x692c = DAT_1610_1eae;
    *(undefined4 *)0x6930 = DAT_1610_1eb2;
    uVar2 = DAT_1610_1eb6;
    *(undefined4 *)0x6924 = DAT_1610_1eae;
    *(undefined4 *)0x6928 = DAT_1610_1eb2;
    uVar2 = DAT_1610_1eb8;
    *(undefined4 *)0x6bfc = DAT_1610_1ea6;
    *(undefined4 *)0x6c00 = DAT_1610_1eaa;
    DAT_1610_0774 = 1;
  }
  return;
}


