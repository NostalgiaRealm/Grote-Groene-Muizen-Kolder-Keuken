
/* ==== FUN_1038_073e @ 1038:073e ==== 
 * signature: undefined __stdcall16far FUN_1038_073e(void)
 * body: 1038:073e-1038:07be
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1038_073e(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int in_DX;
  int extraout_DX;
  undefined4 *puVar6;
  undefined4 local_6;
  
  uVar4 = FUN_1010_0410();
  local_6 = CONCAT22(in_DX,uVar4);
  if ((DAT_1610_0d64._2_2_ <= in_DX) &&
     ((DAT_1610_0d64._2_2_ < in_DX || ((uint)DAT_1610_0d64 < uVar4)))) {
    FUN_1130_0d2a();
    DAT_1610_0d64 = local_6 + 300;
  }
  FUN_1038_0436(0,0,param_1,0xffff);
  if (_DAT_1610_0d5a != 0) {
    iVar5 = extraout_DX;
    uVar4 = FUN_1010_0410();
    uVar3 = DAT_1610_20ea;
    DAT_1610_2878 = uVar4 + DAT_1610_0d5a;
    DAT_1610_287a = iVar5 + DAT_1610_0d5c + (uint)CARRY2(uVar4,DAT_1610_0d5a);
    puVar6 = (undefined4 *)0x4ef0;
    for (iVar5 = 4; iVar5 != 0; iVar5 = iVar5 + -1) {
      puVar2 = puVar6;
      puVar6 = puVar6 + 1;
      puVar1 = (undefined4 *)param_1;
      param_1._0_2_ = (undefined4 *)param_1 + 1;
      *puVar2 = *puVar1;
    }
  }
  return;
}


