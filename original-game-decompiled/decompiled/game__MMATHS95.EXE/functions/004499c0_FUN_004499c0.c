
/* ==== FUN_004499c0 @ 004499c0 ==== 
 * signature: int __stdcall FUN_004499c0(void)
 * body: 004499c0-00449a72
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_004499c0(void)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *DAT_0051086c + DAT_00510874;
  iVar3 = *(int *)(iVar2 + -8);
  puVar1 = *(uint **)(iVar2 + -4);
  iVar2 = iVar2 + -8;
  if ((iVar3 != 4) || (DAT_00510878 != 4)) {
    if (DAT_00510878 == 6) {
      iVar3 = FUN_004dc9e0(_DAT_0051087c,8);
      return iVar3;
    }
    if (iVar3 == 6) {
      iVar3 = FUN_004dc9e0(puVar1,8);
      return iVar3;
    }
    FUN_0040eb40(iVar3,puVar1);
    iVar2 = FUN_0040eb40(DAT_00510878,_DAT_0051087c);
    DAT_00510878 = 4;
  }
  if (_DAT_0051087c != (uint *)0x0) {
    iVar2 = (int)puVar1 / (int)_DAT_0051087c;
    _DAT_0051087c = (uint *)((int)puVar1 % (int)_DAT_0051087c);
  }
  DAT_00510874 = DAT_00510874 + -8;
  return iVar2;
}


