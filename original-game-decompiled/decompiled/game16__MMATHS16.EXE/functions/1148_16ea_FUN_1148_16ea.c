
/* ==== FUN_1148_16ea @ 1148:16ea ==== 
 * signature: undefined __stdcall16far FUN_1148_16ea(void)
 * body: 1148:16ea-1148:1728;1148:172a-1148:173c
 */

int __stdcall16far FUN_1148_16ea(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  
  iVar2 = 0;
  uVar5 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  iVar3 = (int)DAT_1610_29f0;
  if (0 < *(int *)(iVar3 + 0x26)) {
    puVar1 = (undefined2 *)*(undefined4 *)(iVar3 + 0x28);
    piVar4 = (int *)*puVar1;
    do {
      if (param_1 <= *piVar4) goto LAB_1148_1736;
      piVar4 = piVar4 + 2;
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(iVar3 + 0x26));
  }
  iVar2 = *(int *)(iVar3 + 0x26);
LAB_1148_1736:
  return iVar2 + 1;
}


