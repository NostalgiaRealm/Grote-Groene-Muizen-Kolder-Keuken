
/* ==== FUN_00414520 @ 00414520 ==== 
 * signature: undefined __stdcall FUN_00414520(byte param_1, short * param_2)
 * body: 00414520-004146f0
 */

void FUN_00414520(byte param_1,short *param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short local_1a;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  if (((*(int *)(DAT_00512fec + 0x68) != 0) &&
      (pcVar1 = *(code **)(*(int *)(DAT_00512fec + 0x68) + 8), pcVar1 != (code *)0x0)) &&
     (pcVar1 != FUN_0048c370)) {
    (*pcVar1)(param_1,param_2);
    return;
  }
  if (param_2[2] <= *param_2) {
    return;
  }
  if (param_2[3] <= param_2[1]) {
    return;
  }
  if ((((*(short *)(DAT_00512fec + 0x42) < 0) || (*(int *)(DAT_005193e0 + 0x126) == 0)) ||
      ((*(int *)(DAT_005193e0 + 0x102) != 0 || (*(int *)(DAT_005193e0 + 0x106) != 0)))) &&
     (param_1 != 0)) goto LAB_004146b6;
  FUN_004018d0(param_2,&local_10);
  if (*(int *)(DAT_005193e0 + 0xe) != 0) {
    FUN_0048de00(&local_10);
  }
  FUN_00414360(&local_10,(undefined2 *)&local_18);
  iVar3 = FUN_00414960();
  if (iVar3 == 0) {
    iVar3 = FUN_00411a60(param_1);
    iVar4 = 1;
    if (iVar3 == 0) goto LAB_004145fb;
  }
  else {
LAB_004145fb:
    iVar4 = 0;
  }
  bVar2 = true;
  FUN_00411860(local_18,local_14,param_1,iVar4);
  sVar5 = local_1a;
  switch(param_1) {
  case 0:
    bVar2 = false;
    FUN_00423430(param_2,local_10,local_c,local_8,local_4);
    break;
  case 1:
    local_1a = *(short *)(DAT_005193e0 + 0x3e);
    sVar5 = 0;
    break;
  case 2:
    local_1a = 0xd;
    sVar5 = 1;
    break;
  case 3:
    local_1a = 6;
    sVar5 = -1;
    break;
  case 4:
    local_1a = 0xd;
    sVar5 = 2;
  }
  if (bVar2) {
    FUN_00414740(local_1a,sVar5,local_10,local_c,local_8,local_4);
  }
  if (DAT_00518c58 != 0) {
    FUN_00427f30(*(short *)(DAT_00512fec + 0x38),(uint)(param_1 != 0));
  }
LAB_004146b6:
  if (((*(int *)(DAT_00512fec + 0x5c) != 0) && (*(int *)(DAT_00512fec + 0x60) == 0)) &&
     (iVar3 = FUN_0048ad60(), iVar3 != 0)) {
    FUN_0048af40((ushort)param_1);
    FUN_0048ab80((ushort)(param_1 | 0x30),(char *)param_2);
  }
  return;
}


