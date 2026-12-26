
/* ==== _SmackColorRemap@16 @ 1000cbe0 ==== 
 * signature: undefined __stdcall _SmackColorRemap@16(int param_1, uint param_2, uint param_3, uint param_4)
 * body: 1000cbe0-1000ce2c
 */

void _SmackColorRemap_16(int param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uStack_141;
  byte *pbStack_140;
  int local_13c;
  int local_138;
  int local_134;
  uint uStack_130;
  int local_12c;
  uint uStack_128;
  uint uStack_124;
  undefined1 auStack_100 [256];
  
                    /* 0xcbe0  21  _SmackColorRemap@16 */
  if (param_1 != 0) {
    if (DAT_10018790 != 0) {
      (*DAT_10019770)();
    }
    if (0x100 < param_3) {
      param_3 = 0x100;
    }
    local_12c = 1;
    local_138 = 2;
    local_134 = 0;
    local_13c = 3;
    if (((param_4 & 4) != 0) && (local_13c = 4, (param_4 & 8) != 0)) {
      local_134 = 1;
      local_12c = 2;
      local_138 = 3;
    }
    iVar2 = local_134;
    if ((param_4 & 2) != 0) {
      local_134 = local_138;
      local_138 = iVar2;
    }
    if ((param_4 & 1) != 0) {
      local_134 = local_134 * 2;
      local_12c = local_12c * 2;
      local_13c = local_13c * 2;
      local_138 = local_138 * 2;
    }
    uStack_130 = 0;
    uStack_128 = param_2;
    pbStack_140 = (byte *)(param_1 + 0x6c);
    do {
      uStack_124 = 0xffffffff;
      uVar1 = 0;
      uVar6 = uStack_128;
      if (param_3 != 0) {
        do {
          if (param_2 + local_13c * param_3 <= uVar6) {
            uVar6 = param_2;
          }
          iVar4 = (uint)*pbStack_140 - (uint)*(byte *)(uVar6 + local_134);
          iVar2 = (uint)pbStack_140[1] - (uint)*(byte *)(uVar6 + local_12c);
          iVar3 = (uint)pbStack_140[2] - (uint)*(byte *)(uVar6 + local_138);
          uVar5 = iVar4 * iVar4 + iVar2 * iVar2 + iVar3 * iVar3;
          if ((uVar5 < uStack_124) &&
             (uStack_141 = (undefined1)((int)(uVar6 - param_2) / local_13c), uStack_124 = uVar5,
             uVar5 == 0)) break;
          uVar1 = uVar1 + 1;
          uVar6 = uVar6 + local_13c;
        } while (uVar1 < param_3);
      }
      auStack_100[uStack_130] = uStack_141;
      uStack_128 = uStack_128 + local_13c;
      uStack_130 = uStack_130 + 1;
      pbStack_140 = pbStack_140 + 3;
    } while (uStack_130 < 0x100);
    FUN_10014fc0(*(int **)(param_1 + 0x3b8),auStack_100);
  }
  return;
}


