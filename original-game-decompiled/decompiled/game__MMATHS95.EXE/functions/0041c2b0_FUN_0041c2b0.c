
/* ==== FUN_0041c2b0 @ 0041c2b0 ==== 
 * signature: undefined __stdcall FUN_0041c2b0(int param_1, int param_2, int * param_3)
 * body: 0041c2b0-0041c573
 */

void FUN_0041c2b0(int param_1,int param_2,int *param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  short sVar9;
  ushort uVar10;
  short sVar11;
  ushort uVar12;
  short local_18;
  short sStack_16;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  piVar8 = DAT_00519890;
  if ((DAT_00519890 != (int *)0x0) &&
     (*(short *)((int)DAT_00519890 + 0x1a) == *(short *)((int)param_3 + 0x1a))) {
    if ((*(short *)(*DAT_00519890 + 2) == *(short *)(*param_3 + 2)) &&
       (*(short *)(*DAT_00519890 + 4) == *(short *)(*param_3 + 4))) {
      return;
    }
  }
  DAT_00519890 = param_3;
  uVar12 = *(ushort *)((int)param_3 + 0x1a);
  iVar2 = *param_3;
  iVar3 = param_3[4];
  if ((short)uVar12 < 0x40) {
    puVar1 = (uint *)(((short)(uVar12 & 0xffe7) >> 3) + 0x12ec + iVar3);
    *puVar1 = *puVar1 | 1 << ((byte)uVar12 & 0x1f);
  }
  if ((*(byte *)(iVar2 + 1) & 0x80) == 0) {
    local_8 = *(undefined4 *)(param_3[3] + 0x18);
    uVar4 = *(undefined4 *)(param_3[3] + 0x1c);
    local_4._2_2_ = (short)((uint)uVar4 >> 0x10);
    uVar12 = local_4._2_2_ - (short)((uint)local_8 >> 0x10);
    uVar10 = (short)uVar4 - (short)local_8;
    local_4 = uVar4;
  }
  else {
    uVar4 = *(undefined4 *)(iVar2 + 0x10);
    uVar10 = (ushort)uVar4;
    local_8._2_2_ = (ushort)((uint)uVar4 >> 0x10);
    uVar12 = local_8._2_2_;
    local_8 = uVar4;
  }
  sVar9 = (short)uVar10 / 2;
  local_8 = CONCAT22(local_8._2_2_,sVar9);
  FUN_00401d90((undefined2 *)param_3[2],*(short *)(iVar2 + 0xe) - (short)uVar12 / 2,
               *(short *)(iVar2 + 0xc) - sVar9,
               (uVar12 & 1) + *(short *)(iVar2 + 0xe) + (short)uVar12 / 2,
               (uVar10 & 1) + *(short *)(iVar2 + 0xc) + sVar9);
  uVar4 = DAT_0051106c;
  *(undefined4 *)(param_1 + 0x12f4) = DAT_00511068;
  *(undefined4 *)(param_1 + 0x12f8) = uVar4;
  uVar4 = DAT_0051106c;
  *(undefined4 *)(param_1 + 0x12fc) = DAT_00511068;
  *(undefined4 *)(param_1 + 0x1300) = uVar4;
  uVar4 = *(undefined4 *)param_3[2];
  local_c = ((undefined4 *)param_3[2])[1];
  uVar5 = *(undefined4 *)(*param_3 + 0xc);
  *(undefined1 *)(param_1 + 0x1700) = 1;
  uVar6 = *(undefined4 *)(param_2 + 0x1c);
  uVar7 = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x12dc) = uVar7;
  *(undefined4 *)(param_1 + 0x12e0) = uVar6;
  local_8 = uVar7;
  local_4 = uVar6;
  if ((*(uint *)(param_2 + 0x20) & 2) == 0) {
    local_4._2_2_ = (short)((uint)uVar6 >> 0x10);
    local_4._0_2_ = (short)uVar6;
    local_8._2_2_ = (ushort)((uint)uVar7 >> 0x10);
    sVar9 = local_4._2_2_ - local_8._2_2_;
    local_10._2_2_ = (short)((uint)uVar4 >> 0x10);
    local_8._0_2_ = (short)uVar7;
    sVar11 = (short)local_4 - (short)local_8;
    local_10._0_2_ = (short)uVar4;
    local_c = CONCAT22(local_10._2_2_ + sVar9,(short)local_10 + sVar11);
    if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
      local_18 = (short)uVar5;
      sVar11 = (local_18 - sVar11 / 2) - (short)local_10;
      sStack_16 = (short)((uint)uVar5 >> 0x10);
      sVar9 = (sStack_16 - sVar9 / 2) - local_10._2_2_;
      local_10 = uVar4;
      FUN_00402190((short *)&local_10,sVar9,sVar11);
      uVar4 = local_10;
    }
  }
  local_10 = uVar4;
  if (*(char *)(iVar3 + 0x1700) != '\0') {
    FUN_0041ba90((short *)&local_10,(short *)(iVar3 + 0x12dc),(short *)(iVar3 + 0x12e4));
  }
  *(undefined4 *)(param_1 + 0x12e4) = local_10;
  *(undefined4 *)(param_1 + 0x12e8) = local_c;
  FUN_00403730(param_1);
  if (((*(int *)(param_1 + 0x1434) != 0) || (*(int *)(param_1 + 0x1438) != 0)) &&
     (uVar12 = *(ushort *)((int)param_3 + 0x1a), (short)uVar12 < 0x40)) {
    puVar1 = (uint *)(((short)(uVar12 & 0xffe7) >> 3) + 0x1434 + iVar3);
    *puVar1 = *puVar1 | 1 << ((byte)uVar12 & 0x1f);
  }
  if (((*(int *)(param_1 + 0x1474) != 0) || (*(int *)(param_1 + 0x1478) != 0)) &&
     (uVar12 = *(ushort *)((int)param_3 + 0x1a), (short)uVar12 < 0x40)) {
    puVar1 = (uint *)(((short)(uVar12 & 0xffe7) >> 3) + 0x1474 + iVar3);
    *puVar1 = *puVar1 | 1 << ((byte)uVar12 & 0x1f);
  }
  DAT_00519890 = piVar8;
  return;
}


