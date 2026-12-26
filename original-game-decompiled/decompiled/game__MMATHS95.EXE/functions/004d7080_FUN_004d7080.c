
/* ==== FUN_004d7080 @ 004d7080 ==== 
 * signature: undefined __stdcall FUN_004d7080(void)
 * body: 004d7080-004d7149
 */

void FUN_004d7080(void)

{
  int iVar1;
  uint *puVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int *piVar6;
  int iVar7;
  short sVar8;
  int local_8;
  uint *local_4;
  
  sVar4 = DAT_00510938;
  sVar3 = DAT_0051087c;
  if (DAT_0051087c < 1) {
    FUN_00411c20(4,0);
    return;
  }
  sVar8 = 2;
  piVar6 = (int *)(*DAT_0051086c + DAT_0051087c * -8 + DAT_00510874);
  local_8 = *piVar6;
  local_4 = (uint *)piVar6[1];
  if (1 < DAT_0051087c) {
    do {
      iVar7 = ((int)sVar8 - (int)DAT_0051087c) * 8 + *DAT_0051086c + DAT_00510874;
      iVar1 = *(int *)(iVar7 + -8);
      puVar2 = *(uint **)(iVar7 + -4);
      sVar5 = FUN_004d75e0(local_8,local_4,iVar1,puVar2);
      if (sVar5 != sVar4) {
        local_8 = iVar1;
        local_4 = puVar2;
      }
      sVar8 = sVar8 + 1;
    } while (sVar8 <= sVar3);
  }
  FUN_00410bf0(&local_8);
  FUN_004106f0(&local_8);
  return;
}


