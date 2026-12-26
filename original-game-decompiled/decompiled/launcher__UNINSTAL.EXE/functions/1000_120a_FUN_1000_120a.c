
/* ==== FUN_1000_120a @ 1000:120a ==== 
 * signature: undefined __cdecl16near FUN_1000_120a(void)
 * body: 1000:120a-1000:12a1;1000:12a4-1000:1320
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_120a(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  char *local_12e;
  int iVar3;
  undefined2 local_122;
  int local_116;
  undefined1 local_114;
  undefined1 local_113;
  char local_10e;
  char *local_10c;
  char local_106 [260];
  
  _local_12e = (char *)CONCAT22(unaff_SS,local_106);
  if (param_1 == 0) {
    param_1 = FUN_1000_119c();
  }
  *_local_12e = (char)param_1 + '@';
  local_106[1] = 0x3a;
  local_10c = local_106 + 3;
  local_106[2] = 0x5c;
  local_113 = 0x47;
  local_10e = (char)param_1;
  FUN_1000_0f82(&local_114);
  if (local_116 == 0) {
    iVar1 = FUN_1000_0d78(local_106);
    iVar1 = iVar1 + 1;
    local_12e = (char *)param_2;
    iVar3 = param_3;
    if (param_3 == 0 && param_2 == 0) {
      if (param_4 < iVar1) {
        param_4 = iVar1;
      }
      lVar2 = FUN_1000_1619(param_4);
      iVar3 = (int)((ulong)lVar2 >> 0x10);
      local_12e = (char *)lVar2;
      if (lVar2 == 0) {
        DAT_1008_00d0 = 0xc;
        return;
      }
    }
    if (param_4 < iVar1) {
      DAT_1008_00d0 = 0x22;
    }
    else {
      FUN_1000_0d3c(local_12e,iVar3,local_106);
    }
  }
  else {
    DAT_1008_00d0 = 0xd;
    _DAT_1008_00e0 = local_122;
  }
  return;
}


