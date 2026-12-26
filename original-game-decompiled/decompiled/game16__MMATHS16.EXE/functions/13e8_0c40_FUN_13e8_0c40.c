
/* ==== FUN_13e8_0c40 @ 13e8:0c40 ==== 
 * signature: undefined __stdcall16far FUN_13e8_0c40(void)
 * body: 13e8:0c40-13e8:0c66;13e8:0c68-13e8:0c96;13e8:0c98-13e8:0d45
 */

void __stdcall16far
FUN_13e8_0c40(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined4 local_14;
  undefined2 uStack_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  if (param_1 == (int *)0x0) {
    DAT_1610_2d6a = FUN_1410_0144(0,0,param_2,param_3,param_4);
  }
  else {
    local_6 = (undefined4 *)FUN_1410_023c(param_2,param_3,(undefined2)param_4,param_4._2_2_);
    if (local_6 == (undefined4 *)0xffffffff) {
      DAT_1610_2d6a = 0x10;
      return;
    }
    iVar2 = *(int *)((int)*(undefined4 *)param_1 + 6);
    iVar1 = FUN_1410_02c2((iVar2 + 1) * 6,0,local_6,(undefined2)param_4,param_4._2_2_);
    if (iVar1 == 0) {
      local_c = ((int *)param_1)[1];
      local_8 = 0;
      if (-1 < iVar2) {
        local_6._0_2_ = (undefined4 *)(*param_1 + 10);
        local_e = *param_1;
        local_a = iVar2;
        local_6._2_2_ = local_c;
        do {
          local_14 = *(undefined4 *)local_6;
          uStack_10 = *(undefined2 *)((undefined4 *)local_6 + 1);
          FUN_11a8_01ee(6,&local_14,unaff_SS);
          iVar2 = FUN_1410_037c(6,&local_14,unaff_SS,param_4);
          if (iVar2 != 0) goto LAB_13e8_0d34;
          local_6._0_2_ = (undefined4 *)local_6 + 2;
          local_8 = local_8 + 1;
        } while (local_8 <= local_a);
      }
      FUN_1410_045e(param_4);
    }
LAB_13e8_0d34:
    DAT_1610_2d6a = FUN_1090_0642(param_4);
  }
  return;
}


