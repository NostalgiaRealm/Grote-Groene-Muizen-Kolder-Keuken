
/* ==== FUN_0048de00 @ 0048de00 ==== 
 * signature: undefined __stdcall FUN_0048de00(int * param_1)
 * body: 0048de00-0048dfca
 */

void FUN_0048de00(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30 [2];
  short local_28;
  short local_26;
  short local_24;
  short local_22;
  short local_1c;
  ushort local_1a;
  short local_18;
  short local_16;
  short local_14;
  short local_12;
  
  local_40 = *param_1;
  local_3c = param_1[1];
  local_38 = param_1[2];
  local_34 = param_1[3];
  piVar2 = (int *)(DAT_005193e0 + 0xe);
  piVar3 = local_30;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  if ((local_1c != 0) || ((local_1a & 0x7ff) != 0)) {
    FUN_0048dc30(&local_40,&local_3c,0);
    FUN_0048dc30(&local_38,&local_34,0);
    FUN_0048dbe0(&local_40);
  }
  if (local_30[1] == 0) {
    if (local_30[0] != 0) {
      local_40 = FUN_0048ddd0(local_40,(int)local_14 - (int)local_24);
      local_3c = FUN_0048ddd0(local_3c,(int)local_12 - (int)local_22);
      local_38 = FUN_0048ddd0(local_38,(int)local_14 - (int)local_24);
      local_34 = FUN_0048ddd0(local_34,(int)local_12 - (int)local_22);
    }
  }
  else {
    local_40 = MulDiv(local_40 - local_24,(int)local_18,(int)local_28);
    local_30[0] = (int)local_12;
    local_40 = local_40 + local_14;
    local_3c = MulDiv(local_3c - local_22,(int)local_16,(int)local_26);
    local_3c = local_3c + local_30[0];
    local_38 = MulDiv(local_38 - local_24,(int)local_18,(int)local_28);
    local_38 = local_38 + local_14;
    local_34 = MulDiv(local_34 - local_22,(int)local_16,(int)local_26);
    local_34 = local_34 + local_30[0];
    if (local_38 == local_40) {
      local_38 = local_40 + 1;
    }
    if (local_34 == local_3c) {
      local_34 = local_3c + 1;
    }
  }
  *param_1 = local_40;
  param_1[1] = local_3c;
  param_1[2] = local_38;
  param_1[3] = local_34;
  return;
}


