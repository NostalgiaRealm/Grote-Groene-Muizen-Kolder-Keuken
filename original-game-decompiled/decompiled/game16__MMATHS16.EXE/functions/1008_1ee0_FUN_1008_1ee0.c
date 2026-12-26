
/* ==== FUN_1008_1ee0 @ 1008:1ee0 ==== 
 * signature: undefined __cdecl16far FUN_1008_1ee0(void)
 * body: 1008:1ee0-1008:1f7e;1008:1f82-1008:2007
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __cdecl16far FUN_1008_1ee0(int param_1,uint param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  int unaff_BP;
  undefined2 unaff_SS;
  char *local_130;
  undefined2 local_124;
  int local_118;
  undefined1 local_116;
  undefined1 local_115;
  char local_110;
  char *local_10e;
  char local_108 [260];
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1610;
  _local_130 = (char *)CONCAT22(unaff_SS,local_108);
  if (param_1 == 0) {
    param_1 = FUN_1008_3328();
  }
  *_local_130 = (char)param_1 + '@';
  local_108[1] = 0x3a;
  local_10e = local_108 + 3;
  local_108[2] = 0x5c;
  local_115 = 0x47;
  local_110 = (char)param_1;
  FUN_1008_323e(&local_116);
  if (local_118 == 0) {
    iVar1 = FUN_1008_3726(local_108);
    iVar1 = iVar1 + 1;
    local_130 = (char *)param_2;
    param_2 = param_3 | param_2;
    uVar2 = param_3;
    if (param_2 == 0) {
      if (param_4 < iVar1) {
        param_4 = iVar1;
      }
      local_130 = (char *)FUN_1008_70b7(param_4);
      uVar2 = param_2;
      if (param_2 == 0 && local_130 == (char *)0x0) {
        DAT_1610_14d6 = 0xc;
        return (uint)local_130;
      }
    }
    if (iVar1 <= param_4) {
      uVar2 = FUN_1008_4544(local_130,uVar2,local_108);
      return uVar2;
    }
    DAT_1610_14d6 = 0x22;
  }
  else {
    DAT_1610_14d6 = 0xd;
    _DAT_1610_14e6 = local_124;
  }
  return 0;
}


