
/* ==== FUN_14f0_091e @ 14f0:091e ==== 
 * signature: undefined __stdcall16far FUN_14f0_091e(void)
 * body: 14f0:091e-14f0:0932;14f0:0934-14f0:0938;14f0:093a-14f0:0968
 */

void __stdcall16far FUN_14f0_091e(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined1 local_108 [262];
  
  if (param_2 == -1) {
    uVar1 = 0x5e;
  }
  else if ((param_2 == 0) || (param_2 != 1)) {
    uVar1 = 0x49;
  }
  else {
    uVar1 = 0xac;
  }
  FUN_1500_673c(local_108,unaff_SS,uVar1,*(undefined4 *)0x8790);
  FUN_10b0_1d18(local_108,unaff_SS,param_1);
  return;
}


