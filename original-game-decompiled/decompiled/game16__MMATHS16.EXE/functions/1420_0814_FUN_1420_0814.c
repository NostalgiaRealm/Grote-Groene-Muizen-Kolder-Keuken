
/* ==== FUN_1420_0814 @ 1420:0814 ==== 
 * signature: undefined __stdcall16far FUN_1420_0814(void)
 * body: 1420:0814-1420:0873
 */

void __stdcall16far FUN_1420_0814(int param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  undefined1 local_20e;
  undefined1 local_20d;
  undefined1 local_108 [262];
  
  FUN_1030_02f6();
  FUN_1260_036c(param_2,local_108,unaff_SS);
  if (param_1 == 0) {
    local_20d = 0;
    local_20e = 0;
  }
  else {
    FUN_10b8_084e(&local_20e,unaff_SS,(long)param_1);
  }
  FUN_1420_108e(&local_20e,unaff_SS,local_108,unaff_SS);
  FUN_1420_0786();
  return;
}


