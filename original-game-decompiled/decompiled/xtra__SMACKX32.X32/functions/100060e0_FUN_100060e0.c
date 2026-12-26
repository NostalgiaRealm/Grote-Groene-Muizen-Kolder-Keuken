
/* ==== FUN_100060e0 @ 100060e0 ==== 
 * signature: undefined __cdecl FUN_100060e0(int param_1, uint param_2, uint param_3, uint param_4, uint param_5)
 * body: 100060e0-10006318
 */

void __cdecl FUN_100060e0(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined1 local_141;
  byte *local_140;
  uint local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  uint local_128;
  uint local_124;
  undefined1 local_100 [256];
  
  if (0x100 < param_3) {
    param_3 = 0x100;
  }
  local_12c = 1;
  local_134 = 2;
  local_130 = 0;
  local_138 = 3;
  if (((param_4 & 4) != 0) && (local_138 = 4, (param_4 & 8) != 0)) {
    local_130 = 1;
    local_12c = 2;
    local_134 = 3;
  }
  iVar2 = local_130;
  if ((param_4 & 2) != 0) {
    local_130 = local_134;
    local_134 = iVar2;
  }
  if ((param_4 & 1) != 0) {
    local_130 = local_130 * 2;
    local_12c = local_12c * 2;
    local_138 = local_138 * 2;
    local_134 = local_134 * 2;
  }
  local_13c = 0;
  local_128 = param_2;
  local_140 = (byte *)(param_1 + 0x6c);
  do {
    if (param_5 == local_13c) {
      local_141 = (undefined1)local_13c;
    }
    else {
      uVar1 = 0;
      local_124 = 0xffffffff;
      uVar4 = local_128;
      if (param_3 != 0) {
        do {
          if (param_2 + param_3 * local_138 <= uVar4) {
            uVar4 = param_2;
          }
          iVar5 = (uint)*local_140 - (uint)*(byte *)(local_130 + uVar4);
          iVar2 = (uint)local_140[1] - (uint)*(byte *)(local_12c + uVar4);
          iVar3 = (uint)local_140[2] - (uint)*(byte *)(local_134 + uVar4);
          uVar6 = iVar5 * iVar5 + iVar2 * iVar2 + iVar3 * iVar3;
          if ((uVar6 < local_124) &&
             (local_141 = (undefined1)((int)(uVar4 - param_2) / local_138), local_124 = uVar6,
             uVar6 == 0)) break;
          uVar1 = uVar1 + 1;
          uVar4 = uVar4 + local_138;
        } while (uVar1 < param_3);
      }
    }
    local_100[local_13c] = local_141;
    local_128 = local_128 + local_138;
    local_13c = local_13c + 1;
    local_140 = local_140 + 3;
    if (0xff < local_13c) {
      _SmackColorTrans_8(param_1,local_100);
      return;
    }
  } while( true );
}


