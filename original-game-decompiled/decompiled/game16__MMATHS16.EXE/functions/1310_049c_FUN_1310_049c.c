
/* ==== FUN_1310_049c @ 1310:049c ==== 
 * signature: undefined __stdcall16far FUN_1310_049c(void)
 * body: 1310:049c-1310:052e;1310:0530-1310:053f
 */

void __stdcall16far FUN_1310_049c(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 unaff_SS;
  undefined4 local_26 [4];
  undefined2 local_16;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  undefined4 local_6;
  
  local_16 = 1;
  local_14 = 0;
  local_10 = *DAT_1610_28f8;
  local_a = 0xffff;
  local_c = -param_1;
  FUN_1310_0042(0);
  local_8 = DAT_1610_2d08;
  lVar3 = *(long *)((int)DAT_1610_2908 + 6);
  local_6 = lVar3;
  if (lVar3 != 0) {
    local_6._2_2_ = (undefined2)((ulong)lVar3 >> 0x10);
    uVar4 = local_6._2_2_;
    iVar6 = (int)lVar3;
    if (((*(int *)(iVar6 + 6) == 1) && (*(int *)(iVar6 + 0x12) == -1)) &&
       (*(int *)(iVar6 + 0x10) == -4)) {
      puVar5 = (undefined4 *)(iVar6 + 6);
      puVar8 = local_26;
      puVar7 = puVar5;
      for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar2 = puVar8;
        puVar8 = puVar8 + 1;
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar2 = *puVar1;
      }
      puVar8 = (undefined4 *)&local_16;
      for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar2 = puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar8;
        puVar8 = puVar8 + 1;
        *puVar2 = *puVar1;
      }
      puVar8 = local_26;
      goto LAB_1310_0533;
    }
  }
  puVar8 = (undefined4 *)&local_16;
LAB_1310_0533:
  FUN_12a0_03c6(puVar8,unaff_SS);
  return;
}


