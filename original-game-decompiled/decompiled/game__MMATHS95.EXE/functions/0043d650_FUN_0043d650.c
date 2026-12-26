
/* ==== FUN_0043d650 @ 0043d650 ==== 
 * signature: undefined4 __stdcall FUN_0043d650(short param_1, short * param_2)
 * body: 0043d650-0043d82b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0043d650(short param_1,short *param_2)

{
  int *piVar1;
  short *psVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined2 extraout_var;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  short sVar10;
  short local_c;
  short sStack_a;
  short sStack_8;
  short local_6;
  short local_4;
  short local_2;
  
  DAT_0050ef48 = (int)*(short *)(DAT_005193e0 + 0x3c);
  _DAT_0050ef60 = 0;
  _DAT_0050ef58 = 0;
  _DAT_0050ef64 = 0;
  DAT_0050ef4c = 0;
  sVar10 = 1;
  local_6 = param_1;
  DAT_0050ef54 = (int)*(short *)(DAT_005193e0 + 0x3a);
  if (1 < param_1) {
    do {
      piVar1 = (int *)(param_2 + sVar10 * 4);
      if ((piVar1[-2] != *piVar1) || (piVar1[1] != piVar1[-1])) {
        local_6 = sVar10 + -1;
        break;
      }
      sVar10 = sVar10 + 1;
    } while (sVar10 < param_1);
  }
  DAT_0050ef50 = DAT_0050ef48;
  _DAT_0050ef5c = DAT_0050ef54;
  if ((param_1 == 1) || (local_6 == param_1)) {
    sVar10 = *param_2;
    sVar9 = param_2[2];
    sVar8 = 0;
    do {
      iVar6 = (int)sVar8;
      sVar8 = sVar8 + 1;
      *(int *)(DAT_0050ef68 + iVar6 * 8) = (&DAT_0050ef48)[iVar6 * 2] + (int)sVar10;
      iVar7 = (&DAT_0050ef4c)[iVar6 * 2] + (int)sVar9;
      *(int *)(DAT_0050ef68 + 4 + iVar6 * 8) = iVar7;
    } while (sVar8 < 4);
    local_2 = 4;
  }
  else {
    sVar10 = param_1 + -1;
    while (((local_4 = param_1 + -1, local_6 < sVar10 &&
            (piVar1 = (int *)(param_2 + sVar10 * 4), local_4 = sVar10, piVar1[-2] == *piVar1)) &&
           (piVar1[1] == piVar1[-1]))) {
      sVar10 = sVar10 + -1;
    }
    local_2 = 0;
    sStack_8 = 1;
    psVar2 = param_2 + local_6 * 4;
    sVar10 = local_6;
    local_c = param_2[local_6 * 4 + 4];
    sStack_a = psVar2[6];
    sVar9 = *psVar2;
    sVar8 = psVar2[2];
    do {
      if (local_4 == sVar10) {
        sStack_8 = -1;
      }
      sVar10 = sVar10 + sStack_8;
      sVar3 = param_2[sVar10 * 4];
      sVar4 = (param_2 + sVar10 * 4)[2];
      while ((sVar3 == sVar9 && (sVar4 == sVar8))) {
        sVar10 = sVar10 + sStack_8;
        sVar3 = param_2[sVar10 * 4];
        sVar4 = param_2[sVar10 * 4 + 2];
      }
      sVar5 = FUN_0043d4a0(local_c,sStack_a,sVar9,sVar8,sVar3,sVar4);
      iVar7 = CONCAT22(extraout_var,sVar5);
      local_2 = local_2 + sVar5;
      local_c = sVar9;
      sStack_a = sVar8;
      sVar9 = sVar3;
      sVar8 = sVar4;
    } while (sVar10 != local_6);
  }
  return CONCAT22((short)((uint)iVar7 >> 0x10),local_2);
}


