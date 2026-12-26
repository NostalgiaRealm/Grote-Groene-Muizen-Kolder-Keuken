
/* ==== FUN_1030_06e8 @ 1030:06e8 ==== 
 * signature: undefined __cdecl16far FUN_1030_06e8(void)
 * body: 1030:06e8-1030:0766
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1030_06e8(void)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 in_DX;
  undefined2 extraout_DX;
  
  if (DAT_1610_2e2e == '\0') {
    puVar2 = (undefined4 *)FUN_1018_046e();
    uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar2 + 0x16);
    if (**(long **)*(undefined4 *)((int)uVar1 + 0x2a) != _DAT_1610_2b54) {
      iVar3 = FUN_1028_095e();
      if (*(int *)(iVar3 + 0x6c) == 8) {
        if (*(char *)0x74b5 == '\0') {
          FUN_12d8_1768(*(undefined4 *)0x74b0);
          in_DX = extraout_DX;
        }
        *(undefined1 *)0x74b5 = 0;
        puVar2 = (undefined4 *)FUN_1018_046e();
        uVar1 = *(undefined4 *)*(undefined4 *)((int)*puVar2 + 0x16);
        _DAT_1610_2b54 = **(long **)*(undefined4 *)((int)uVar1 + 0x2a);
      }
    }
  }
  return;
}


