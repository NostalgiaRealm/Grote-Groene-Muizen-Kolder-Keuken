
/* ==== FUN_1010_0ada @ 1010:0ada ==== 
 * signature: undefined __stdcall16far FUN_1010_0ada(void)
 * body: 1010:0ada-1010:0b21
 */

void __stdcall16far FUN_1010_0ada(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_e [10];
  undefined2 local_4;
  
  FUN_1010_0770(local_e,unaff_SS,param_1);
  uVar1 = (int)DAT_1610_07f2;
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  DAT_1610_07f2._0_2_ = (int)param_2;
  if (*(int *)((int)DAT_1610_07f2 + 10) != 0) {
    local_4 = DAT_1610_07f2._2_2_;
    DAT_1610_07f2._2_2_ = uVar2;
    FUN_1360_09bc(param_1);
    DAT_1610_07f2._2_2_ = local_4;
  }
  DAT_1610_07f2._0_2_ = uVar1;
  return;
}


