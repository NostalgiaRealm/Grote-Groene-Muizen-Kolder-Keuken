
/* ==== FUN_1298_06dc @ 1298:06dc ==== 
 * signature: undefined __stdcall16far FUN_1298_06dc(void)
 * body: 1298:06dc-1298:0752
 */

void __stdcall16far FUN_1298_06dc(undefined4 param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  iVar1 = FUN_10f8_069a(&local_e,unaff_SS,DAT_1610_1430);
  if (iVar1 != 0) {
    local_a = 0;
    CLIENTTOSCREEN();
    if (DAT_1610_1436 == 0) {
      param_1 = 0;
    }
    local_6 = CONCAT22((int)param_1,param_1._2_2_);
    FUN_1260_0314(&local_6,unaff_SS);
    FUN_1278_1638(0,local_6,local_e);
    FUN_1280_0ddc((int)local_6 - local_a._2_2_,local_6._2_2_ - (int)local_a);
  }
  return;
}


