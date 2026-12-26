
/* ==== FUN_0049d400 @ 0049d400 ==== 
 * signature: undefined __stdcall FUN_0049d400(short * param_1, undefined4 * param_2, ushort * param_3, short * param_4, short * param_5)
 * body: 0049d400-0049d617
 */

void FUN_0049d400(short *param_1,undefined4 *param_2,ushort *param_3,short *param_4,short *param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ushort uVar3;
  short sVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  short local_16;
  short local_14;
  short sStack_12;
  undefined4 local_10;
  undefined4 local_c;
  short local_8;
  short sStack_6;
  short sStack_2;
  
  local_10 = *param_2;
  local_c = param_2[1];
  sStack_12 = *param_1;
  local_14 = param_1[1];
  sVar7 = param_1[3];
  local_16 = param_1[2];
  uVar3 = FUN_004016d0((ushort *)&local_10);
  if ((char)uVar3 != '\0') {
    FUN_00401d90((undefined2 *)&local_10,0,0,local_14,sVar7);
  }
  uVar1 = *(undefined4 *)(**(int **)(DAT_00510f1a + 0x1c) + 2);
  uVar2 = *(undefined4 *)(**(int **)(DAT_00510f1a + 0x1c) + 6);
  sStack_6 = (short)((uint)uVar1 >> 0x10);
  sStack_2 = (short)((uint)uVar2 >> 0x10);
  if (param_4[1] < sStack_6) {
    local_10 = CONCAT22(local_10._2_2_ + (sStack_6 - param_4[1]),(ushort)local_10);
    param_4[1] = sStack_6;
  }
  local_8 = (short)uVar1;
  if (*param_4 < local_8) {
    local_10 = CONCAT22(local_10._2_2_,(ushort)local_10 + (local_8 - *param_4));
    *param_4 = local_8;
  }
  if (sStack_2 < param_4[3]) {
    param_4[3] = sStack_2;
  }
  sVar6 = (short)uVar2;
  if (sVar6 < param_4[2]) {
    param_4[2] = sVar6;
  }
  if (param_3[1] != local_10._2_2_) {
    iVar5 = (int)(short)param_3[1] - (int)(short)local_10._2_2_;
    uVar3 = (ushort)(iVar5 >> 0x1f);
    sStack_12 = ((ushort)iVar5 ^ uVar3) - uVar3;
  }
  if (*param_3 != (ushort)local_10) {
    iVar5 = (int)(short)*param_3 - (int)(short)(ushort)local_10;
    uVar3 = (ushort)(iVar5 >> 0x1f);
    local_16 = ((ushort)iVar5 ^ uVar3) - uVar3;
  }
  sVar6 = param_4[1];
  sVar4 = sStack_12;
  if ((sVar6 < param_5[1]) && (sVar4 = param_5[1] - sVar6, sVar4 <= sStack_12)) {
    sVar4 = sStack_12;
  }
  sStack_12 = sVar4;
  sVar4 = (param_4[3] - sVar6) + sStack_12;
  if (sVar4 < local_14) {
    local_14 = sVar4;
  }
  if ((int)param_5[3] < ((int)local_14 - (int)sStack_12) + (int)sVar6) {
    local_14 = param_5[3] - sVar6;
  }
  sVar6 = *param_4;
  sVar4 = local_16;
  if ((sVar6 < *param_5) && (sVar4 = *param_5 - sVar6, (short)(*param_5 - sVar6) <= local_16)) {
    sVar4 = local_16;
  }
  local_16 = sVar4;
  sVar4 = (param_4[2] - sVar6) + local_16;
  if (sVar4 < sVar7) {
    sVar7 = sVar4;
  }
  sVar4 = param_5[2];
  if (*param_5 < sVar6) {
    if (((int)sVar7 - (int)local_16) + (int)sVar6 <= (int)sVar4) goto LAB_0049d5f0;
  }
  else {
    if (((int)sVar7 - (int)local_16) + (int)*param_5 <= (int)sVar4) goto LAB_0049d5f0;
    sVar6 = *param_5;
  }
  sVar7 = (local_16 - sVar6) + sVar4;
LAB_0049d5f0:
  *param_1 = sStack_12;
  param_1[1] = local_14;
  param_1[2] = local_16;
  param_1[3] = sVar7;
  return;
}


