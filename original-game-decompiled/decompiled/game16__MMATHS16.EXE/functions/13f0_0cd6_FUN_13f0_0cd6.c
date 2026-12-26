
/* ==== FUN_13f0_0cd6 @ 13f0:0cd6 ==== 
 * signature: undefined __stdcall16far FUN_13f0_0cd6(void)
 * body: 13f0:0cd6-13f0:0d68;13f0:0d6a-13f0:0d90;13f0:0d92-13f0:0da0;13f0:0da2-13f0:0dbe;13f0:0dc0-13f0:0dec;13f0:0dee-13f0:0e04;13f0:0e06-13f0:0e36;13f0:0e38-13f0:0e56
 */

long __stdcall16far FUN_13f0_0cd6(int *param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 local_12;
  long local_e;
  uint local_8;
  undefined4 *local_6;
  
  local_8 = 0;
  iVar1 = param_1[2];
  iVar2 = param_1[3];
  local_6 = &param_3;
  iVar3 = *param_1;
  if (param_1[1] != 0) {
    return -0x7ffbf82b;
  }
  if (iVar3 == 0x71) {
    if (*(long *)(param_1 + 4) != 0) {
      lVar4 = FUN_14f0_0106(&local_e,unaff_SS,iVar1,iVar2);
      local_8 = (uint)((ulong)lVar4 >> 0x10);
      if (lVar4 == 0) {
        FUN_1558_0540(local_e,&param_3,unaff_SS);
        return (ulong)local_8 << 0x10;
      }
      return lVar4;
    }
    local_e = FUN_10a8_1cac(&param_3,unaff_SS);
    if (local_e != 0) {
      FUN_14f0_03c4(iVar1,iVar2,local_e);
      return (ulong)local_8 << 0x10;
    }
    lVar4 = FUN_14f0_0000(0,0,0x800407d7);
    return lVar4;
  }
  if (iVar3 == 0x9d) {
    if (*(long *)(param_1 + 4) == 0) {
      lVar4 = FUN_13f0_0c3e(&local_e,unaff_SS,param_3);
      local_8 = (uint)((ulong)lVar4 >> 0x10);
      if (lVar4 != 0) {
        return lVar4;
      }
      if (local_e != 0) {
        FUN_14f0_0a94(iVar1,iVar2,local_e);
        return (ulong)local_8 << 0x10;
      }
      return 0;
    }
LAB_13f0_0dad:
    lVar4 = FUN_14f0_0020(*(undefined4 *)param_1,0x800407d6);
  }
  else {
    if (iVar3 == 0x26a) {
      if (*(long *)(param_1 + 4) != 0) goto LAB_13f0_0dad;
      iVar3 = FUN_13f0_1222(param_3);
      lVar4 = (long)iVar3;
    }
    else {
      if (iVar3 != 0x26b) {
        return -0x7ffbf82b;
      }
      if (*(long *)(param_1 + 4) != 0) {
        lVar4 = FUN_11f8_0fcc(&local_12,unaff_SS,iVar1,iVar2);
        local_8 = (uint)((ulong)lVar4 >> 0x10);
        if (lVar4 == 0) {
          FUN_13f0_11e8(local_12,param_3);
          return (ulong)local_8 << 0x10;
        }
        return lVar4;
      }
      lVar4 = FUN_13f0_11be(param_3);
    }
    FUN_11f8_1000(iVar1,iVar2,lVar4);
    lVar4 = (ulong)local_8 << 0x10;
  }
  return lVar4;
}


