
/* ==== FUN_12e0_32c6 @ 12e0:32c6 ==== 
 * signature: undefined __stdcall16far FUN_12e0_32c6(void)
 * body: 12e0:32c6-12e0:3334
 */

void __stdcall16far FUN_12e0_32c6(undefined4 param_1,long param_2)

{
  undefined2 unaff_SS;
  undefined4 local_12;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 *local_6;
  
  local_6 = (undefined4 *)FUN_10d8_0108(param_1);
  if (local_6 != (undefined4 *)0x0) {
    local_e = 0;
    local_a = FUN_1018_045e(local_6);
    local_12 = local_a;
    if (param_2 != 0) {
      FUN_10a0_14be(&local_12,unaff_SS,*local_6,&local_a,unaff_SS,&local_e,unaff_SS,param_2);
    }
    FUN_12e0_4790(local_a,local_e,param_1);
  }
  return;
}


