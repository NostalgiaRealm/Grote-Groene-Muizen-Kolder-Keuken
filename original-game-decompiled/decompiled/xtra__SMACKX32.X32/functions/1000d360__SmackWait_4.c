
/* ==== _SmackWait@4 @ 1000d360 ==== 
 * signature: undefined4 __stdcall _SmackWait@4(int param_1)
 * body: 1000d360-1000d480
 */

undefined4 _SmackWait_4(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  DWORD DVar6;
  
                    /* 0xd360  42  _SmackWait@4 */
  if (param_1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x3a8) != 0) {
    return 0;
  }
  if (DAT_10018790 != 0) {
    (*DAT_10019770)();
  }
  if (*(int *)(param_1 + 0x444) == -1) {
    if (*(int *)(param_1 + 0x41c) != 0) {
      return 0;
    }
    DVar6 = timeGetTime();
    uVar4 = DVar6 * 100;
    uVar2 = *(uint *)(param_1 + 0x420);
    if (uVar2 == 0xffffffff) {
      *(uint *)(param_1 + 0x420) = *(int *)(param_1 + 0x424) + uVar4;
    }
    else if (uVar2 <= uVar4) {
      uVar3 = *(uint *)(param_1 + 0x424);
      *(uint *)(param_1 + 0x420) = uVar2 + uVar3;
      if (uVar3 < uVar4 - (uVar2 + uVar3)) {
        *(uint *)(param_1 + 0x420) = uVar4 + uVar3;
      }
      if (uVar3 != 0) {
        *(undefined4 *)(param_1 + 0x41c) = 1;
      }
      return 0;
    }
  }
  else {
    if ((*(int *)(param_1 + 0x448) == 0) || (*(int *)(param_1 + 0x44c) != 0)) {
      return 0;
    }
    iVar5 = (*DAT_10019764)(*(undefined4 *)(param_1 + 0x428 + *(int *)(param_1 + 0x444) * 4));
    iVar1 = *(int *)(param_1 + 0x428 + *(int *)(param_1 + 0x444) * 4);
    if ((*(uint *)(iVar1 + 0x20) >> 10) + *(int *)(iVar1 + 0x24) <= iVar5 + 8U) {
      *(undefined4 *)(param_1 + 0x448) = 0;
      return 0;
    }
  }
  FUN_1000a9b0(param_1);
  return 1;
}


