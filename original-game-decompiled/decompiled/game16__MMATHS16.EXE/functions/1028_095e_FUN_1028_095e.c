
/* ==== FUN_1028_095e @ 1028:095e ==== 
 * signature: undefined __cdecl16far FUN_1028_095e(void)
 * body: 1028:095e-1028:097a;1028:097c-1028:09a6;1028:09a8-1028:09b6
 */

int __cdecl16far FUN_1028_095e(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  
  if (*(long *)&DAT_1610_2794 != 0) {
    return *(int *)&DAT_1610_2794;
  }
  piVar2 = (int *)*(undefined4 *)&DAT_1610_28fc;
  iVar3 = *piVar2;
  iVar4 = ((int *)piVar2)[1];
  if (iVar4 != 0 || iVar3 != 0) {
    do {
      if (*(char *)(iVar3 + 0x6e) != '\0') {
        return iVar3;
      }
      puVar1 = (undefined4 *)(iVar3 + 0x90);
      iVar4 = (int)((ulong)*puVar1 >> 0x10);
      iVar3 = (int)*puVar1;
    } while (iVar4 != 0 || iVar3 != 0);
  }
  return 0;
}


