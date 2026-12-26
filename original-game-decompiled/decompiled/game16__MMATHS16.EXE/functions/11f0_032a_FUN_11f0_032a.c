
/* ==== FUN_11f0_032a @ 11f0:032a ==== 
 * signature: undefined __stdcall16far FUN_11f0_032a(void)
 * body: 11f0:032a-11f0:037e
 */

void __stdcall16far FUN_11f0_032a(int param_1,undefined2 param_2,int param_3)

{
  undefined4 local_6;
  
  if (param_3 != 0) {
    local_6 = CONCAT22(param_2,param_1 + 4);
    FUN_11f0_02fe(param_1 + 4,param_2,*(undefined2 *)(param_1 + 2));
    (*DAT_1610_2968)();
    FUN_11f0_02fe(local_6,*(undefined2 *)(param_1 + 2));
  }
  return;
}


