
/* ==== FUN_004789e1 @ 004789e1 ==== 
 * signature: undefined __stdcall FUN_004789e1(undefined1 * param_1, undefined1 * param_2)
 * body: 004789e1-00478a68
 */

void FUN_004789e1(undefined1 *param_1,undefined1 *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  bool bVar8;
  short local_6;
  
  local_6 = DAT_005137b0;
  if (DAT_005137b0 != 0) {
    bVar5 = ~('\x0f' << (DAT_005137c4 & 7) | 0xfU >> 8 - (DAT_005137c4 & 7));
    bVar4 = ~DAT_005137ce;
    uVar7 = (uint)CONCAT11(*param_1,*param_2);
    bVar2 = DAT_005137c4;
    bVar3 = DAT_005137d1;
    while( true ) {
      bVar6 = (byte)uVar7;
      bVar1 = ~((bVar6 >> (bVar3 & 7) | bVar6 << 8 - (bVar3 & 7)) & 0xf) & 0xf;
      if (bVar1 != (bVar4 & 0xf)) {
        uVar7 = (uint)CONCAT11((byte)(uVar7 >> 8) & bVar5 |
                               bVar1 << (bVar2 & 7) | bVar1 >> 8 - (bVar2 & 7),bVar6);
      }
      local_6 = local_6 + -1;
      if (local_6 == 0) break;
      bVar8 = bVar3 < 4;
      bVar3 = bVar3 - 4;
      if (bVar8) {
        param_2 = param_2 + 1;
        uVar7 = CONCAT31((int3)(uVar7 >> 8),*param_2);
        bVar3 = 4;
      }
      bVar2 = bVar2 - 4;
      bVar1 = bVar5 << 4;
      bVar5 = bVar5 >> 4 | bVar1;
      if (bVar1 == 0) {
        *param_1 = (char)(uVar7 >> 8);
        param_1 = param_1 + 1;
        uVar7 = (uint)CONCAT11(*param_1,(char)uVar7);
        bVar2 = 4;
      }
    }
    *param_1 = (char)(uVar7 >> 8);
  }
  return;
}


