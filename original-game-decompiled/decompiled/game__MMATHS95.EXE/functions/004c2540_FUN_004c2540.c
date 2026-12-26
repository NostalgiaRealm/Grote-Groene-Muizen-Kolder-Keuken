
/* ==== FUN_004c2540 @ 004c2540 ==== 
 * signature: undefined __stdcall FUN_004c2540(undefined4 * param_1, short * param_2, char param_3)
 * body: 004c2540-004c2843
 */

void FUN_004c2540(undefined4 *param_1,short *param_2,char param_3)

{
  char cVar1;
  short sVar2;
  uint *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  undefined4 local_15c;
  size_t local_154;
  int local_14c;
  size_t local_148;
  int local_144;
  undefined4 local_140 [10];
  int local_118 [70];
  
  puVar3 = FUN_004c23e0((int)param_2);
  if (DAT_005125be == 0) {
    FUN_004a0560(*param_2);
    DAT_005125be = FUN_004c1110(param_1,0x4341532a,*(int *)(param_2 + 5),puVar3,'\x01');
    if (DAT_005125be == 0) {
      puVar3 = *(uint **)(*DAT_0051a670 + -0x22 +
                         *(short *)(*(int *)*DAT_005125f0 + 8 + *param_2 * 0x18) * 0x166);
      if (puVar3 != (uint *)0x0) {
        pbVar4 = (byte *)FUN_00401360(puVar3);
        FUN_00427cc0(local_118,pbVar4,
                     *(short *)(*DAT_0051a670 + 0x10 +
                               *(short *)(*(int *)*DAT_005125f0 + 8 + *param_2 * 0x18) * 0x166));
        FUN_00401390(puVar3);
      }
      FUN_004a9420(local_140,param_1);
      local_15c._2_2_ = (short)((uint)*(undefined4 *)(param_2 + 1) >> 0x10);
      local_15c._0_2_ = (short)*(undefined4 *)(param_2 + 1);
      local_15c = CONCAT22(local_15c._2_2_ + -1,(short)local_15c);
      uVar5 = FUN_004c6f70(local_15c);
      local_15c._2_2_ = (short)((uint)uVar5 >> 0x10);
      while (local_15c._2_2_ != 0) {
        local_15c._0_2_ = (short)uVar5;
        if (param_2[3] <= (short)local_15c) {
          if ((short)local_15c != param_2[3]) {
            return;
          }
          local_15c._2_2_ = (short)((uint)uVar5 >> 0x10);
          if (param_2[4] < local_15c._2_2_) {
            return;
          }
        }
        piVar6 = (int *)FUN_004010c0(uVar5);
        if (*(char *)((int)piVar6 + 0xe) != '\0') {
          if (((*(byte *)((int)piVar6 + 0xd) & 2) != 0) &&
             (*(int *)(*DAT_0051a670 + -0x22 +
                      *(short *)(*(int *)*DAT_005125f0 + 8 + *param_2 * 0x18) * 0x166) != 0)) {
            FUN_004c2470((int)local_118,param_2,uVar5,piVar6);
          }
          cVar1 = *(char *)((int)piVar6 + 0xe);
          iVar7 = FUN_00407c40(uVar5,1,0,0);
          puVar3 = (uint *)*piVar6;
          local_154 = 0;
          if (puVar3 != (uint *)0x0) {
            if (param_3 != '\0') {
              FUN_00431a20(puVar3,0,(void *)0x0,0);
              FUN_00431a20(puVar3,5,(void *)0x0,0);
              FUN_00431a20(puVar3,6,(void *)0x0,0);
              FUN_00431a20(puVar3,7,(void *)0x0,0);
              FUN_00431a20(puVar3,0xb,(void *)0x0,0);
            }
            local_154 = FUN_00410d10(puVar3);
          }
          DAT_005125be = FUN_004969a0((int)param_1,piVar6[1],iVar7 + local_154 + 0xc);
          if (DAT_005125be != 0) {
            return;
          }
          local_148 = local_154;
          local_14c = (int)cVar1;
          local_144 = iVar7;
          FUN_00421910((undefined1 *)&local_14c);
          FUN_00421910((undefined1 *)&local_144);
          FUN_00421910((undefined1 *)&local_148);
          DAT_005125be = FUN_00496b10((int)param_1,(char *)&local_14c,0xc);
          if (DAT_005125be != 0) {
            return;
          }
          sVar2 = 0;
          if (0 < (int)local_154) {
            FUN_004a2060(puVar3);
            FUN_00401360(puVar3);
            DAT_005125be = FUN_00496b10((int)param_1,(char *)*puVar3,local_154);
            FUN_00401390(puVar3);
            FUN_0042f680(puVar3);
            sVar2 = DAT_005125be;
            if (DAT_005125be != 0) {
              return;
            }
          }
          DAT_005125be = sVar2;
          FUN_00407c40(uVar5,2,local_140,0);
          if (DAT_005125be != 0) {
            return;
          }
          FUN_00437060((int)param_1);
          if (DAT_005125be != 0) {
            return;
          }
        }
        uVar5 = FUN_004c6f70(uVar5);
        local_15c._2_2_ = (short)((uint)uVar5 >> 0x10);
      }
    }
  }
  return;
}


