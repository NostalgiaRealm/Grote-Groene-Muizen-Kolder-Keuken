
/* ==== FUN_00449cf0 @ 00449cf0 ==== 
 * signature: undefined __stdcall FUN_00449cf0(char param_1)
 * body: 00449cf0-00449d86
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00449cf0(char param_1)

{
  int iVar1;
  int local_8;
  uint *local_4;
  
  local_8 = *(int *)(*DAT_0051086c + DAT_00510874 + -8);
  local_4 = *(uint **)(*DAT_0051086c + DAT_00510874 + -4);
  DAT_00510874 = DAT_00510874 + -8;
  iVar1 = FUN_00448be0(&DAT_00510878,&local_8);
  FUN_0040eb40(local_8,local_4);
  FUN_0040eb40(DAT_00510878,_DAT_0051087c);
  DAT_00510878 = 4;
  if (param_1 != '\0') {
    _DAT_0051087c = (uint *)(uint)(-1 < iVar1);
    return;
  }
  _DAT_0051087c = (uint *)(uint)(iVar1 == 0);
  return;
}


