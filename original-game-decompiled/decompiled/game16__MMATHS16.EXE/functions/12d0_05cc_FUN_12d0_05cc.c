
/* ==== FUN_12d0_05cc @ 12d0:05cc ==== 
 * signature: undefined __stdcall16far FUN_12d0_05cc(void)
 * body: 12d0:05cc-12d0:06e2
 */

undefined4 __stdcall16far FUN_12d0_05cc(undefined4 *param_1,int *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  uint extraout_DX;
  uint uVar3;
  uint extraout_DX_00;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 local_12;
  undefined4 local_e;
  undefined2 local_8;
  undefined4 local_6;
  
  uVar4 = 0;
  local_8 = 0;
  DAT_1610_2830 = 0;
  if ((*param_2 != 0) || (((int *)param_2)[1] != 0)) {
    FUN_12d0_04ee((int *)param_2,param_2._2_2_);
  }
  uVar5 = FUN_1158_0000(1,0,0x3e002a);
  iVar2 = (int)((ulong)uVar5 >> 0x10);
  *param_2 = (int)uVar5;
  ((int *)param_2)[1] = iVar2;
  if (iVar2 != 0 || *param_2 != 0) {
    FUN_12d0_00f0(&local_e,unaff_SS);
    local_6 = 1;
    uVar3 = extraout_DX;
    if ((-1 < local_e) && ((0 < local_e._2_2_ || ((int)local_e != 0)))) {
      do {
        uVar5 = FUN_12d0_0106(&local_12,unaff_SS,local_6);
        uVar3 = (uint)((ulong)uVar5 >> 0x10) | (uint)uVar5;
        if (uVar3 == 0) {
          FUN_12d0_070e(0,0,local_12,0,*(undefined4 *)param_2);
          uVar3 = extraout_DX_00;
        }
        local_6 = local_6 + 1;
      } while (local_6 <= local_e);
    }
    uVar4 = FUN_12d0_0d0a();
    puVar6 = (undefined4 *)FUN_15b8_136e(uVar4,uVar3);
    if (puVar6 == (undefined4 *)0x0) {
      uVar4 = 0xffff;
      local_8 = 0xffff;
    }
    else {
      puVar1 = (undefined2 *)((int)*puVar6 + 0x14);
      local_6._2_2_ = (int)((ulong)puVar6 >> 0x10);
      uVar5 = (*(code *)*puVar1)();
      local_8 = (undefined2)((ulong)uVar5 >> 0x10);
      uVar4 = (undefined2)uVar5;
      puVar1 = (undefined2 *)((int)*(undefined4 *)puVar6 + 8);
      (*(code *)*puVar1)();
    }
  }
  *param_1 = DAT_1610_2830;
  return CONCAT22(local_8,uVar4);
}


