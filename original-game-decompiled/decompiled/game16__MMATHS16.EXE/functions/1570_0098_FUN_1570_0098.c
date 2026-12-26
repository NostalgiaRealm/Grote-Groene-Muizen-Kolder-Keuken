
/* ==== FUN_1570_0098 @ 1570:0098 ==== 
 * signature: undefined __stdcall16far FUN_1570_0098(void)
 * body: 1570:0098-1570:00dc;1570:00de-1570:0109
 */

void __stdcall16far FUN_1570_0098(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined2 unaff_SS;
  undefined1 local_20e;
  undefined1 local_20d;
  undefined1 local_108 [262];
  
  FUN_12c8_0d7c();
  FUN_1260_036c(param_3,local_108,unaff_SS);
  FUN_1420_0eec(local_108,unaff_SS,0x13a6,0x1610,param_1);
  if (param_2 == 0) {
    local_20d = 0;
    local_20e = 0;
  }
  else {
    FUN_10b8_084e(&local_20e,unaff_SS,(long)param_2);
  }
  FUN_1420_108e(&local_20e,unaff_SS,local_108,unaff_SS);
  FUN_1420_0786();
  return;
}


