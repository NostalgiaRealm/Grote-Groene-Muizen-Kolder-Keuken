
/* ==== _SmackNextFrame@4 @ 1000c200 ==== 
 * signature: undefined __stdcall _SmackNextFrame@4(int param_1)
 * body: 1000c200-1000c295
 */

void _SmackNextFrame_4(int param_1)

{
  int iVar1;
  uint uVar2;
  
                    /* 0xc200  27  _SmackNextFrame@4 */
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x3a8) != 0) {
      *(int *)(param_1 + 0x374) = *(int *)(param_1 + 0x374) + 1;
      return;
    }
    if (DAT_10018790 != 0) {
      (*DAT_10019770)();
    }
    FUN_1000c100(param_1);
    iVar1 = *(int *)(*(int *)(param_1 + 0x3dc) + *(int *)(param_1 + 0x374) * 4);
    uVar2 = *(int *)(param_1 + 0x374) + 1;
    *(uint *)(param_1 + 0x374) = uVar2;
    *(int *)(param_1 + 0x3d4) = *(int *)(param_1 + 0x3d4) + iVar1;
    if (uVar2 < *(uint *)(param_1 + 0xc)) {
      FUN_1000ad90(param_1);
    }
    FUN_1000ade0(param_1);
    if (DAT_10018790 != 0) {
      (*DAT_10019770)();
    }
  }
  return;
}


