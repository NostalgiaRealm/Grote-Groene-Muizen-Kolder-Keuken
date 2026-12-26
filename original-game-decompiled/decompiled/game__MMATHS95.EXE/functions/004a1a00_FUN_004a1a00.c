
/* ==== FUN_004a1a00 @ 004a1a00 ==== 
 * signature: undefined4 __stdcall FUN_004a1a00(uint * param_1, short param_2, uint * param_3)
 * body: 004a1a00-004a1af6
 */

undefined4 FUN_004a1a00(uint *param_1,short param_2,uint *param_3)

{
  undefined2 uVar1;
  uint *puVar2;
  undefined2 extraout_var;
  undefined2 uVar3;
  undefined2 extraout_var_00;
  undefined4 local_4;
  
  DAT_005125be = 0;
  if ((param_2 == 2) && (*(int *)*param_3 == 4)) {
    uVar1 = 2;
    puVar2 = param_3;
  }
  else {
    if (param_1._2_2_ == 0) {
      uVar1 = FUN_004c6920(DAT_005125f0);
      puVar2 = (uint *)FUN_004a2400(uVar1);
      local_4._2_2_ = (short)((uint)puVar2 >> 0x10);
      local_4 = puVar2;
      if (local_4._2_2_ == 0) {
        uVar1 = 2;
        goto LAB_004a1adb;
      }
      FUN_00498710(DAT_005125d4,puVar2);
      FUN_0042a410(local_4);
    }
    else {
      local_4 = param_1;
      FUN_00426ad0(param_1,0xc);
    }
    FUN_00405260(4);
    if (param_2 == 1) {
      FUN_004a18f0(&local_4,param_3);
    }
    else {
      FUN_004a30e0((char)param_2,local_4,0x11,param_3,(uint *)0x0,0);
    }
    FUN_00405260(0);
    param_3 = (uint *)0x0;
    uVar1 = FUN_004a16c0();
    puVar2 = (uint *)CONCAT22(extraout_var,uVar1);
  }
LAB_004a1adb:
  uVar3 = (undefined2)((uint)puVar2 >> 0x10);
  if (param_3 != (uint *)0x0) {
    FUN_0041fb50(&param_3);
    uVar3 = extraout_var_00;
  }
  return CONCAT22(uVar3,uVar1);
}


