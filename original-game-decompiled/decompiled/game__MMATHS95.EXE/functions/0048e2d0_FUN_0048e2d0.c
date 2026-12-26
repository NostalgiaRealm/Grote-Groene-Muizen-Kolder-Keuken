
/* ==== FUN_0048e2d0 @ 0048e2d0 ==== 
 * signature: undefined __stdcall FUN_0048e2d0(short * param_1, short * param_2)
 * body: 0048e2d0-0048e3c3
 */

void FUN_0048e2d0(short *param_1,short *param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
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
  
  local_34 = (int)*param_1;
  local_38 = (int)*param_2;
  piVar2 = (int *)(DAT_005193e0 + 0xe);
  piVar3 = local_30;
  for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
    *piVar3 = *piVar2;
    piVar2 = piVar2 + 1;
    piVar3 = piVar3 + 1;
  }
  if ((local_1c != 0) || ((local_1a & 0x7ff) != 0)) {
    FUN_0048dc30(&local_34,&local_38,0);
  }
  if (local_30[1] == 0) {
    if (local_30[0] != 0) {
      local_34 = local_34 + ((int)local_14 - (int)local_24);
      local_38 = local_38 + ((int)local_12 - (int)local_22);
    }
  }
  else {
    local_34 = MulDiv(local_34 - local_24,(int)local_18,(int)local_28);
    local_34 = local_34 + local_14;
    local_38 = MulDiv(local_38 - local_22,(int)local_16,(int)local_26);
    local_38 = local_38 + local_12;
  }
  *param_1 = (short)local_34;
  *param_2 = (short)local_38;
  return;
}


