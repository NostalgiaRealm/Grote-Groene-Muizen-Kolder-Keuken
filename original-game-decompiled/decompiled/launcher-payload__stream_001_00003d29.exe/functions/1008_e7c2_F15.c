
/* ==== F15 @ 1008:e7c2 ==== 
 * signature: undefined __stdcall16far F15(void)
 * body: 1008:e7c2-1008:e9a6
 */

undefined2 __stdcall16far F15(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  char local_270 [512];
  undefined1 local_70 [64];
  undefined1 local_30 [34];
  int local_e;
  uint local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = *(int *)((int)param_1 + 0x1a);
  local_e = iVar1;
  FUN_1010_2256(local_270);
  local_e = iVar1;
  local_c = thunk_FUN_1000_0f30(local_270);
  if ((*(char *)((int)param_1 + 0x14) != '\x01') || ((local_c & 1) != 0)) {
    FUN_1010_2256(local_270);
    local_e = iVar1;
    local_6 = FUN_1010_3ca8(local_270);
    local_4 = iVar1;
    if ((local_6 == -1) && (iVar1 == -1)) {
      uVar3 = FUN_1010_276c(local_270);
      return uVar3;
    }
    FUN_1010_2256(local_30);
    local_e = iVar1;
    FUN_1010_1dba(local_30);
    FUN_1010_2256(local_70);
    local_e = iVar1;
    local_a = thunk_FUN_1000_0f30(local_70);
    local_8 = iVar1;
    FUN_1010_2256(local_70);
    iVar1 = thunk_FUN_1000_0f30(local_70);
    FUN_1010_3e3a(local_6,local_4,local_a,local_8,0);
    if ((local_c & 1) == 0) {
      if ((0 < iVar1) && (iVar1 < 0x200)) {
        local_270[iVar1] = '\0';
      }
      iVar1 = LSTRLEN(0x1010,local_270);
      if ((local_c & 2) != 0) {
        iVar1 = iVar1 + 1;
      }
      if (local_270[0] != '\0') {
        FILEWRITE(iVar1,local_270,unaff_SS,local_6,local_4);
      }
    }
    else {
      iVar2 = FUN_1010_3d6e(local_6,local_4,local_270);
      local_270[iVar1] = '\0';
      if ((iVar2 < iVar1) && (-1 < iVar2)) {
        local_270[iVar2] = '\0';
      }
      if (local_270[0] != '\0') {
        FUN_1010_6c68(local_270);
      }
      FUN_1010_1e46(local_30);
    }
    FUN_1010_3fb6(local_6,local_4);
  }
  return 0;
}


