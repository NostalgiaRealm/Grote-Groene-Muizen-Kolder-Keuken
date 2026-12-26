
/* ==== FUN_15f8_1208 @ 15f8:1208 ==== 
 * signature: undefined __stdcall16near FUN_15f8_1208(void)
 * body: 15f8:1208-15f8:13a8;15f8:13aa-15f8:13df
 */

void FUN_15f8_1208(int *param_1,int *param_2,int *param_3,undefined4 *param_4,undefined2 param_5,
                  int *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int iVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 unaff_SS;
  undefined2 uVar15;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_12;
  int local_10;
  int local_e;
  undefined4 local_c;
  int local_6;
  int local_4;
  
  local_1c = *param_4;
  local_18 = param_4[1];
  uVar13 = (undefined2)((ulong)param_6 >> 0x10);
  piVar9 = (int *)param_6;
  local_6 = *param_6;
  local_4 = piVar9[2];
  local_c = CONCAT22(piVar9[1],piVar9[3]);
  cVar4 = FUN_1010_0518(&local_1c,unaff_SS);
  if (cVar4 != '\0') {
    FUN_1010_0d48(local_c,0,&local_1c,unaff_SS);
  }
  piVar3 = (int *)*(undefined4 *)((int)DAT_1608_947c + 0x1c);
  uVar1 = *(undefined4 *)(*piVar3 + 2);
  uVar2 = *(undefined4 *)(*piVar3 + 6);
  local_12 = (int)((ulong)uVar1 >> 0x10);
  uVar14 = (undefined2)((ulong)param_2 >> 0x10);
  piVar10 = (int *)param_2;
  if (piVar10[1] < local_12) {
    local_1c = CONCAT22(local_1c._2_2_ + (local_12 - piVar10[1]),(int)local_1c);
    piVar10[1] = local_12;
  }
  local_14 = (int)uVar1;
  if (*param_2 < local_14) {
    local_1c = CONCAT22(local_1c._2_2_,(int)local_1c + (local_14 - *param_2));
    *param_2 = local_14;
  }
  local_e = (int)((ulong)uVar2 >> 0x10);
  if (local_e < piVar10[3]) {
    piVar10[3] = local_e;
  }
  local_10 = (int)uVar2;
  if (local_10 < piVar10[2]) {
    piVar10[2] = local_10;
  }
  uVar15 = (undefined2)((ulong)param_3 >> 0x10);
  if (((int *)param_3)[1] != local_1c._2_2_) {
    uVar5 = ((int *)param_3)[1] - local_1c._2_2_;
    uVar8 = (int)uVar5 >> 0xf;
    local_6 = (uVar5 ^ uVar8) - uVar8;
  }
  if (*param_3 != (int)local_1c) {
    uVar5 = *param_3 - (int)local_1c >> 0xf;
    local_4 = (*param_3 - (int)local_1c ^ uVar5) - uVar5;
  }
  uVar15 = (undefined2)((ulong)param_1 >> 0x10);
  piVar11 = (int *)param_1;
  iVar12 = local_6;
  if ((piVar10[1] < piVar11[1]) &&
     (iVar12 = piVar11[1] - piVar10[1], piVar11[1] - piVar10[1] < local_6)) {
    iVar12 = local_6;
  }
  iVar6 = (piVar10[3] - piVar10[1]) + iVar12;
  if (iVar6 < local_c._2_2_) {
    local_c = CONCAT22(iVar6,(int)local_c);
  }
  if (piVar11[3] < (piVar10[1] - iVar12) + local_c._2_2_) {
    local_c = CONCAT22(piVar11[3] - piVar10[1],(int)local_c);
  }
  iVar6 = local_4;
  if ((*param_2 < *param_1) && (iVar6 = *param_1 - *param_2, *param_1 - *param_2 < local_4)) {
    iVar6 = local_4;
  }
  iVar7 = (piVar10[2] - *param_2) + iVar6;
  if (iVar7 < (int)local_c) {
    local_c = CONCAT22(local_c._2_2_,iVar7);
  }
  if (*param_1 < *param_2) {
    if ((*param_2 - iVar6) + (int)local_c <= piVar11[2]) goto LAB_15f8_13c0;
    iVar7 = piVar11[2] - *param_2;
  }
  else {
    if ((*param_1 - iVar6) + (int)local_c <= piVar11[2]) goto LAB_15f8_13c0;
    iVar7 = piVar11[2] - *param_1;
  }
  local_c = CONCAT22(local_c._2_2_,iVar7 + iVar6);
LAB_15f8_13c0:
  *param_6 = iVar12;
  piVar9[1] = local_c._2_2_;
  piVar9[2] = iVar6;
  piVar9[3] = (int)local_c;
  return;
}


