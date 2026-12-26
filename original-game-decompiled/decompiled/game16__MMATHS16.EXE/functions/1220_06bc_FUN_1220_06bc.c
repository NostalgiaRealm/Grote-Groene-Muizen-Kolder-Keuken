
/* ==== FUN_1220_06bc @ 1220:06bc ==== 
 * signature: undefined __stdcall16far FUN_1220_06bc(void)
 * body: 1220:06bc-1220:06fd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * __stdcall16far FUN_1220_06bc(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  
  iVar1 = 0;
  if (0 < DAT_1610_06ae) {
    uVar3 = (undefined2)((ulong)_DAT_1610_06aa >> 0x10);
    piVar2 = (int *)_DAT_1610_06aa;
    do {
      if (*piVar2 == param_1) {
        return (int *)CONCAT22(uVar3,(int *)_DAT_1610_06aa + iVar1 * 6);
      }
      piVar2 = piVar2 + 6;
      iVar1 = iVar1 + 1;
    } while (iVar1 < DAT_1610_06ae);
  }
  return (int *)0x0;
}


