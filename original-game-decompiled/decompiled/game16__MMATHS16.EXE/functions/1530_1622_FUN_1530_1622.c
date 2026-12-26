
/* ==== FUN_1530_1622 @ 1530:1622 ==== 
 * signature: undefined __stdcall16far FUN_1530_1622(void)
 * body: 1530:1622-1530:1679
 */

void __stdcall16far FUN_1530_1622(undefined4 param_1,long param_2,undefined4 param_3)

{
  undefined2 unaff_SS;
  long local_a;
  undefined4 local_6;
  
  FUN_12e0_16d2(&local_a,unaff_SS,param_2 + -1,param_3);
  FUN_10a8_19bc(&local_a,unaff_SS);
  if (local_a == 1) {
    FUN_1080_0f3a(param_1,local_6);
  }
  else {
    FUN_1170_10a6(param_1,0x1391,0x1610);
  }
  FUN_1058_0a96(local_a,local_6);
  return;
}


