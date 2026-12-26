
/* ==== FUN_1228_11a2 @ 1228:11a2 ==== 
 * signature: undefined __stdcall16far FUN_1228_11a2(void)
 * body: 1228:11a2-1228:11ca;1228:11cc-1228:11e2;1228:11e4-1228:11f3
 */

void __stdcall16far FUN_1228_11a2(undefined4 param_1)

{
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  long local_6;
  
  FUN_11d0_12d0(&local_a,unaff_SS);
  if (local_a != 8 || local_8 != 0) {
    FUN_1228_1130(&local_a,unaff_SS);
    return;
  }
  if (local_6 < 0x2b) {
    FUN_14f8_18e6((undefined2)local_6,param_1);
    return;
  }
  FUN_1228_100e((undefined2)local_6,param_1);
  return;
}


