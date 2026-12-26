
/* ==== FUN_004d0710 @ 004d0710 ==== 
 * signature: undefined __stdcall FUN_004d0710(int param_1, short param_2)
 * body: 004d0710-004d0795
 */

void FUN_004d0710(int param_1,short param_2)

{
  short sVar1;
  uint *puVar2;
  short sVar3;
  short sVar4;
  short local_6;
  undefined4 local_4;
  
  puVar2 = *(uint **)(param_1 + 0x10);
  local_4 = FUN_00492b20(param_2,(int *)puVar2);
  sVar4 = (short)local_4 - *(short *)*puVar2;
  sVar3 = FUN_00422c30(puVar2);
  sVar1 = *(short *)(param_1 + 0x2e);
  if (sVar1 < sVar3) {
    if ((int)sVar3 - (int)sVar4 < (int)sVar1) {
      local_6 = sVar3 - sVar1;
      goto LAB_004d0784;
    }
    if (sVar1 < sVar3) {
      FUN_004d0660(param_1,&local_6,sVar4 - sVar1 / 2);
      goto LAB_004d0784;
    }
  }
  local_6 = 0;
LAB_004d0784:
  *(short *)(param_1 + 0x24) = local_6;
  return;
}


