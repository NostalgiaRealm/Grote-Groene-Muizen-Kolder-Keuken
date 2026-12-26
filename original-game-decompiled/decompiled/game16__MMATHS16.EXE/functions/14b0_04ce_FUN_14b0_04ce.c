
/* ==== FUN_14b0_04ce @ 14b0:04ce ==== 
 * signature: undefined __cdecl16far FUN_14b0_04ce(void)
 * body: 14b0:04ce-14b0:0516;14b0:0518-14b0:051d
 */

undefined2 __cdecl16far FUN_14b0_04ce(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)DAT_1610_29f0 >> 0x10);
  if (*(long *)((int)DAT_1610_29f0 + 0x30) != 0) {
    iVar3 = 1;
    piVar1 = (int *)*(undefined4 *)((int)DAT_1610_29f0 + 0x30);
    iVar2 = *piVar1 + 4;
    do {
      if ((*(int *)(iVar2 + 2) != 0) && (*(int *)(iVar2 + 2) != -1)) {
        return 0;
      }
      iVar2 = iVar2 + 0x10;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 9);
  }
  return 1;
}


