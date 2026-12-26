
/* ==== FUN_00449a80 @ 00449a80 ==== 
 * signature: int __stdcall FUN_00449a80(void)
 * body: 00449a80-00449b47
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00449a80(void)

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
      iVar3 = FUN_004dc9e0(_DAT_0051087c,0x12);
      return iVar3;
    }
    if (iVar3 == 6) {
      iVar3 = FUN_004dc9e0(puVar1,0x12);
      return iVar3;
    }
    FUN_0040eb40(iVar3,puVar1);
    iVar2 = FUN_0040eb40(DAT_00510878,_DAT_0051087c);
    DAT_00510878 = 4;
  }
  if ((puVar1 != (uint *)0x0) && (_DAT_0051087c != (uint *)0x0)) {
    _DAT_0051087c = (uint *)0x1;
    DAT_00510874 = DAT_00510874 + -8;
    return iVar2;
  }
  _DAT_0051087c = (uint *)0x0;
  DAT_00510874 = DAT_00510874 + -8;
  return iVar2;
}


