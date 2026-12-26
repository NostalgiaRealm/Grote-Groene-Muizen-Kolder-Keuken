
/* ==== FUN_1370_0614 @ 1370:0614 ==== 
 * signature: undefined __stdcall16far FUN_1370_0614(void)
 * body: 1370:0614-1370:0699
 */

void __stdcall16far FUN_1370_0614(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_12;
  byte local_b;
  undefined2 local_4;
  
  puVar5 = &local_12;
  puVar4 = param_1;
  for (iVar3 = 3; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  local_b = local_b & 0x7e;
  if (*(int *)((int)param_1 + 2) != -1) {
    uVar6 = (undefined2)((ulong)DAT_1610_083e >> 0x10);
    iVar3 = (int)DAT_1610_083e;
    local_4 = *(undefined2 *)(iVar3 + 0x1ac);
    local_12._2_2_ = DAT_1610_2754;
    DAT_1610_2754 =
         DAT_1610_2754 +
         *(byte *)(*(int *)(iVar3 + 0x1aa) + *(int *)((int)param_1 + 2) + *(int *)(iVar3 + 0x1b0)) +
         1;
  }
  FUN_12a0_04c4(&local_12,unaff_SS);
  FUN_1600_14a8(0xc,&local_12,unaff_SS,DAT_1610_2762);
  DAT_1610_2756 = DAT_1610_2756 + 0xc;
  return;
}


