
/* ==== FUN_13d8_0f6e @ 13d8:0f6e ==== 
 * signature: undefined __stdcall16far FUN_13d8_0f6e(void)
 * body: 13d8:0f6e-13d8:0fec;13d8:0fee-13d8:1006;13d8:1008-13d8:104c;13d8:104e-13d8:1144;13d8:1146-13d8:119c;13d8:119e-13d8:11a6
 */

int __stdcall16far FUN_13d8_0f6e(undefined4 *param_1,undefined4 param_2)

{
  byte *pbVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined4 *puVar12;
  undefined1 local_10 [4];
  undefined2 local_c;
  undefined4 local_a;
  undefined4 local_6;
  
  if ((int)(uint)param_2 < 1) {
    return -0x32;
  }
  uVar8 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
  iVar6 = (int)*(undefined4 *)*DAT_1610_29f0;
  if (*(int *)(iVar6 + 8) < (int)(uint)param_2) {
    return -0x32;
  }
  if (param_2._2_2_ < 1) {
    return -0x32;
  }
  if (*(int *)((int)*DAT_1610_0cc8 + *(int *)((uint)param_2 * 0x18 + iVar6 + 8) * 0x166 + 0xe) <
      param_2._2_2_) {
    return -0x32;
  }
  if (*(int *)((int)(undefined4 *)param_1 + 2) == 0) {
    *(undefined2 *)((int)(undefined4 *)param_1 + 2) = 1;
    puVar3 = (undefined4 *)FUN_13d8_0e32(&local_6,*param_1);
    *param_1 = *puVar3;
  }
  else {
    FUN_11a8_0dec(*param_1);
    if (DAT_1610_2d6a != 0) {
      return DAT_1610_2d6a;
    }
    FUN_1170_01d2(0xc,*param_1);
  }
  cVar2 = FUN_11a8_0a02(*param_1);
  if (cVar2 == '\0') {
    return DAT_1610_2d6a;
  }
  cVar2 = FUN_1040_0e20(&local_c,unaff_SS,param_2);
  if (cVar2 == '\0') {
    FUN_1188_0390(*param_1);
    return -0x6c;
  }
  FUN_1040_0c48(0,param_2);
  local_6 = FUN_1010_0122(param_2);
  local_a = FUN_1010_0122(*param_1);
  uVar8 = (undefined2)((ulong)local_6 >> 0x10);
  *(undefined1 *)((int)local_a + 0xe) = *(undefined1 *)((int)local_6 + 0xe);
  iVar6 = FUN_1040_0ab2(param_2._2_2_,(uint)param_2 | param_2._2_2_ >> 0xf,(int)local_6,uVar8,0xf,
                        *param_1);
  if ((iVar6 != 0) || (iVar4 = FUN_1050_05e8(1,local_6), iVar4 == 0)) goto LAB_13d8_1166;
  puVar3 = (undefined4 *)FUN_10b0_09fe(local_10,(uint)param_2,param_2._2_2_,DAT_1610_29f0);
  local_6 = *puVar3;
  iVar4 = *(int *)((int)puVar3 + 2);
  iVar5 = (int)local_6;
  if (iVar5 < 1) {
LAB_13d8_1127:
    if (((int)local_6 == -1) && (local_6._2_2_ < 1)) goto LAB_13d8_1133;
    uVar10 = (undefined2)*param_1;
    uVar11 = (undefined2)((ulong)*param_1 >> 0x10);
    puVar12 = DAT_1610_29f0;
    puVar3 = (undefined4 *)FUN_1198_0eb6(local_10);
    uVar8 = (undefined2)*puVar3;
    uVar9 = (undefined2)((ulong)*puVar3 >> 0x10);
  }
  else {
    uVar8 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
    iVar7 = (int)*(undefined4 *)*DAT_1610_29f0;
    if ((((*(int *)(iVar7 + 8) < iVar5) || (iVar4 < 1)) ||
        (*(int *)((int)*DAT_1610_0cc8 + *(int *)(iVar5 * 0x18 + iVar7 + 8) * 0x166 + 0xe) < iVar4))
       || (iVar4 = FUN_1040_0964(0,iVar5,iVar4), iVar4 != 0)) goto LAB_13d8_1127;
LAB_13d8_1133:
    uVar10 = (undefined2)*param_1;
    uVar11 = (undefined2)((ulong)*param_1 >> 0x10);
    uVar8 = (undefined2)local_6;
    uVar9 = (undefined2)((ulong)local_6 >> 0x10);
    puVar12 = DAT_1610_29f0;
  }
  FUN_13e0_070c(uVar8,uVar9,uVar10,uVar11,puVar12);
LAB_13d8_1166:
  FUN_1040_0c48(local_c,param_2);
  cVar2 = FUN_1088_0744(local_a);
  if (cVar2 != '\0') {
    pbVar1 = (byte *)((int)local_a + 0xc);
    *pbVar1 = *pbVar1 & 0xfb;
    FUN_1040_0c48(1,*param_1);
  }
  return iVar6;
}


