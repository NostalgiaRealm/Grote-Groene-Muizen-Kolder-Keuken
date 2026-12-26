
/* ==== FUN_00485870 @ 00485870 ==== 
 * signature: undefined4 __stdcall FUN_00485870(byte param_1, int param_2, uint param_3, int param_4, uint param_5, short param_6, uint param_7)
 * body: 00485870-0048598b
 */

undefined4
FUN_00485870(byte param_1,int param_2,uint param_3,int param_4,uint param_5,short param_6,
            uint param_7)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  short sVar8;
  uint uVar9;
  
  sVar8 = param_6 - (short)param_4;
  uVar9 = param_3 & 1;
  uVar3 = param_5 & 1;
  if (uVar3 != 0) {
    param_5 = param_5 - 1;
  }
  uVar4 = param_3;
  if (uVar9 != 0) {
    uVar4 = param_3 + 1;
  }
  uVar4 = (int)(param_5 - uVar4) / 2;
  uVar2 = (short)((int)((param_7 & 0xffff) + 1) >> 1) + 3U & 0xfffc;
  pbVar6 = (byte *)(param_2 + (short)uVar2 * param_4 + (int)param_3 / 2);
  if (uVar9 != 0) {
    uVar2 = uVar2 - 1;
  }
  if (0 < (short)uVar2) {
    bVar1 = param_1 << 4 | param_1 & 0xf;
    if (0 < sVar8) {
      do {
        pbVar7 = pbVar6;
        if (uVar9 != 0) {
          pbVar7 = pbVar6 + 1;
          *pbVar6 = *pbVar6 & 0xf0 | param_1 & 0xf;
        }
        if (0 < (short)uVar4) {
          pbVar6 = pbVar7;
          for (uVar5 = (uVar4 & 0xffff) >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
            *(uint *)pbVar6 = CONCAT22(CONCAT11(bVar1,bVar1),CONCAT11(bVar1,bVar1));
            pbVar6 = pbVar6 + 4;
          }
          for (uVar5 = uVar4 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
            *pbVar6 = bVar1;
            pbVar6 = pbVar6 + 1;
          }
        }
        if (uVar3 != 0) {
          pbVar7[(short)uVar4] = pbVar7[(short)uVar4] & 0xf | param_1 << 4;
        }
        pbVar6 = pbVar7 + (short)uVar2;
        sVar8 = sVar8 + -1;
      } while (sVar8 != 0);
    }
  }
  return 1;
}


