
/* ==== FUN_1510_27b0 @ 1510:27b0 ==== 
 * signature: undefined __stdcall16far FUN_1510_27b0(void)
 * body: 1510:27b0-1510:281e;1510:2820-1510:283d
 */

void __stdcall16far
FUN_1510_27b0(undefined4 param_1,undefined4 param_2,long param_3,undefined4 param_4)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined2 uStack000e;
  int local_70;
  undefined4 local_6e;
  long local_a;
  undefined4 local_6;
  
  if (param_3 == 0) {
    uVar1 = FUN_1510_271a(&local_70,unaff_SS);
    if (*(int *)0x8804 == 0) {
      FUN_1510_24e8(param_1,param_2,&local_70,unaff_SS,uVar1);
      local_a = (long)local_70;
      local_6 = local_6e;
      FUN_1060_14ac(&local_a,unaff_SS);
    }
  }
  else {
    FUN_1510_24e8(param_1,param_2,(int)param_3,uStack000e,param_4);
  }
  return;
}


