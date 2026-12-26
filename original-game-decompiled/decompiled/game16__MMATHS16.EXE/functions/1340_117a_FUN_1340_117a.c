
/* ==== FUN_1340_117a @ 1340:117a ==== 
 * signature: undefined __stdcall16far FUN_1340_117a(void)
 * body: 1340:117a-1340:12da;1340:12dc-1340:12fe;1340:1300-1340:1346;1340:1348-1340:135d
 */

undefined2 __stdcall16far
FUN_1340_117a(undefined4 param_1,undefined4 param_2,undefined4 param_3,byte *param_4,int param_5,
             int param_6)

{
  byte *pbVar1;
  uint *puVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  int iVar7;
  byte *pbVar8;
  uint *puVar9;
  undefined2 unaff_SS;
  bool bVar10;
  bool bVar11;
  undefined4 local_1e;
  int local_18;
  uint local_12;
  int local_10;
  long local_e;
  int local_a;
  uint *local_6;
  
  local_e = FUN_10f0_0e06((int)&param_2 + 2,unaff_SS);
  uVar3 = DAT_1610_07f2._2_2_;
  iVar4 = (int)DAT_1610_07f2 + 0x46;
  local_10 = -1;
  local_18 = -1;
  local_12 = 0;
  local_a = 0;
  local_6 = (uint *)((int)DAT_1610_07f2 + 0x48);
  do {
    if ((local_6[1] == 0) || ((local_6[-1] & 1) != 0)) {
      if (local_10 == -1) {
        local_10 = local_a;
      }
    }
    else {
      if (param_6 == 0) {
        if (*(long *)(local_6 + 6) == local_e) goto LAB_1340_1229;
LAB_1340_123d:
        bVar10 = false;
      }
      else {
        iVar7 = 8;
        puVar9 = local_6 + 2;
        pbVar8 = (byte *)param_4;
        bVar10 = false;
        iVar5 = 0;
        bVar11 = true;
        do {
          if (iVar7 == 0) break;
          iVar7 = iVar7 + -1;
          puVar2 = puVar9;
          puVar9 = (uint *)((int)puVar9 + 1);
          pbVar1 = pbVar8;
          pbVar8 = pbVar8 + 1;
          bVar10 = *pbVar1 < (byte)*puVar2;
          bVar11 = *pbVar1 == (byte)*puVar2;
        } while (bVar11);
        if (!bVar11) {
          iVar5 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        }
        bVar10 = iVar5 == 0;
        if ((bVar10) &&
           ((((DAT_1610_05a2 != 0 || (DAT_1610_05a6 != 0)) && (DAT_1610_07f6 == DAT_1610_05b0)) ||
            (DAT_1610_2d3a != 0)))) {
          if (*(long *)(local_6 + 6) != local_e) goto LAB_1340_123d;
LAB_1340_1229:
          bVar10 = true;
        }
      }
      if (bVar10) {
        if (param_5 != 0) {
          pbVar1 = (byte *)(local_10 * 0x12 + iVar4);
          *pbVar1 = *pbVar1 | 1;
        }
        return *(undefined2 *)(local_a * 0x12 + iVar4 + 4);
      }
      if (local_12 < *local_6) {
        local_18 = local_a;
        local_12 = *local_6;
      }
      *local_6 = *local_6 + 1;
    }
    local_6 = local_6 + 9;
    local_a = local_a + 1;
    if (7 < local_a) {
      if ((local_10 == -1) && (local_10 = local_18, *(int *)(iVar4 + local_18 * 0x12 + 4) != 0)) {
        pbVar8 = (byte *)(local_18 * 0x12 + iVar4);
        if ((*pbVar8 & 1) == 0) {
          FUN_1080_0000();
        }
        pbVar1 = pbVar8 + 4;
        pbVar1[0] = 0;
        pbVar1[1] = 0;
      }
      pbVar8 = (byte *)(local_10 * 0x12 + iVar4);
      local_1e = (byte *)CONCAT22(uVar3,pbVar8);
      (pbVar8 + 2)[0] = 0;
      (pbVar8 + 2)[1] = 0;
      if (param_5 == 0) {
        *local_1e = *local_1e & 0xfe;
      }
      else {
        *local_1e = *local_1e | 1;
      }
      *(long *)(pbVar8 + 0xe) = local_e;
      if (param_6 == 0) {
        uVar6 = CREATESOLIDBRUSH();
      }
      else {
        *(undefined4 *)(pbVar8 + 6) = *(undefined4 *)param_4;
        *(undefined4 *)(pbVar8 + 10) = *(undefined4 *)((byte *)param_4 + 4);
        uVar6 = FUN_1080_002e(param_1,param_2,param_3,(byte *)param_4,param_4._2_2_);
      }
      *(undefined2 *)(pbVar8 + 4) = uVar6;
      return uVar6;
    }
  } while( true );
}


