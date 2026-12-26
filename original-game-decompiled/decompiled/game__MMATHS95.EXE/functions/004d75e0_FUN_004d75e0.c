
/* ==== FUN_004d75e0 @ 004d75e0 ==== 
 * signature: undefined2 __stdcall FUN_004d75e0(int param_1, uint * param_2, int param_3, uint * param_4)
 * body: 004d75e0-004d79ad
 */

undefined2 FUN_004d75e0(int param_1,uint *param_2,int param_3,uint *param_4)

{
  byte bVar1;
  double dVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  ushort uVar6;
  int iVar7;
  ushort uVar8;
  undefined4 uVar9;
  byte *pbVar10;
  undefined8 local_220;
  undefined8 local_218;
  byte local_210;
  byte local_20f [263];
  byte local_108;
  byte local_107 [263];
  
  switch(param_1) {
  case 1:
    switch(param_3) {
    case 1:
      FUN_00401360(param_2);
      FUN_00401360(param_4);
      sVar3 = FUN_00410d10(param_2);
      sVar4 = FUN_00410d10(param_4);
      uVar5 = FUN_0041afa0((byte *)*param_2,(byte *)*param_4,sVar3 + -1,sVar4 + -1);
      FUN_00401390(param_2);
      FUN_00401390(param_4);
      return uVar5;
    default:
      goto switchD_004d7604_caseD_2;
    case 4:
      FUN_00414420(param_2,&local_108);
      FUN_0041d370((int)param_4,&local_210);
      break;
    case 8:
      FUN_00414420(param_2,&local_108);
LAB_004d78a8:
      FUN_004de260(DAT_00510888,(short)param_4,&local_210);
      break;
    case 9:
      FUN_00414420(param_2,&local_108);
      FUN_004de300(0,0,(char *)&local_210);
    }
    goto LAB_004d78ad;
  default:
switchD_004d7604_caseD_2:
    break;
  case 4:
    switch(param_3) {
    case 1:
      FUN_0041d370((int)param_2,&local_108);
      FUN_00414420(param_4,&local_210);
      goto LAB_004d78ad;
    default:
      goto switchD_004d7604_caseD_2;
    case 4:
      break;
    case 8:
      FUN_0041d370((int)param_2,&local_108);
      goto LAB_004d78a8;
    case 9:
      local_220 = (double)(int)param_2;
      local_218._4_4_ = ((undefined4 *)*param_4)[1];
      uVar9 = *(undefined4 *)*param_4;
LAB_004d7921:
      local_218 = (double)CONCAT44(local_218._4_4_,uVar9);
LAB_004d7925:
      if (local_220 - local_218 < 0.0) {
        return 0xffff;
      }
      if (0.0 < local_220 - local_218) {
        return 1;
      }
      return 0;
    }
    goto LAB_004d7975;
  case 8:
    FUN_004de260(DAT_00510888,(short)param_2,&local_108);
    switch(param_3) {
    case 1:
      FUN_00414420(param_4,&local_210);
      break;
    default:
      goto switchD_004d783c_caseD_2;
    case 4:
      FUN_0041d370((int)param_4,&local_210);
      break;
    case 8:
      goto LAB_004d78a8;
    case 9:
      FUN_004de300(0,0,(char *)&local_210);
    }
LAB_004d78ad:
    if (local_210 == 0xff) {
      iVar7 = -1;
      pbVar10 = local_20f;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar1 != 0);
      uVar8 = ~(ushort)iVar7 - 1;
    }
    else {
      uVar8 = (ushort)local_210;
    }
    if (local_108 == 0xff) {
      iVar7 = -1;
      pbVar10 = local_107;
      do {
        if (iVar7 == 0) break;
        iVar7 = iVar7 + -1;
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
      } while (bVar1 != 0);
      uVar6 = ~(ushort)iVar7 - 1;
    }
    else {
      uVar6 = (ushort)local_108;
    }
    uVar5 = FUN_0041afa0(local_107,local_20f,uVar6,uVar8);
    return uVar5;
  case 9:
    dVar2 = *(double *)*param_2;
    local_220._0_4_ = SUB84(dVar2,0);
    local_220._4_4_ = (undefined4)((ulonglong)dVar2 >> 0x20);
    local_220 = dVar2;
    switch(param_3) {
    case 1:
      FUN_004de300((undefined4)local_220,local_220._4_4_,(char *)&local_108);
      FUN_00414420(param_4,&local_210);
      goto LAB_004d78ad;
    case 4:
      local_218 = (double)(int)param_4;
      goto LAB_004d7925;
    case 8:
      FUN_004de300((undefined4)local_220,local_220._4_4_,(char *)&local_108);
      goto LAB_004d78a8;
    case 9:
      local_218._4_4_ = ((undefined4 *)*param_4)[1];
      uVar9 = *(undefined4 *)*param_4;
      goto LAB_004d7921;
    }
  }
switchD_004d783c_caseD_2:
  if (param_1 == param_3) {
LAB_004d7975:
    if ((int)param_2 - (int)param_4 < 0) {
      uVar5 = 0xffff;
    }
    else {
      uVar5 = 1;
      if (param_2 == param_4 || (int)param_2 - (int)param_4 < 0) {
        uVar5 = 0;
      }
    }
  }
  else {
    uVar5 = 1;
    if (param_1 - param_3 < 0) {
      uVar5 = 0xffff;
    }
  }
  return uVar5;
}


