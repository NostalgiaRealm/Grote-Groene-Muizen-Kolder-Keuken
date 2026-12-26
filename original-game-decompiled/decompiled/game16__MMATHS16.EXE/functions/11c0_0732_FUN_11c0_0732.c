
/* ==== FUN_11c0_0732 @ 11c0:0732 ==== 
 * signature: undefined __stdcall16far FUN_11c0_0732(void)
 * body: 11c0:0732-11c0:0799
 */

void __stdcall16far
FUN_11c0_0732(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             int param_5)

{
  undefined2 unaff_SS;
  undefined1 local_21e [278];
  undefined1 local_108 [262];
  
  FUN_10c8_0396(local_108,unaff_SS,param_5 + 0x24);
  FUN_1170_105c();
  FUN_11c0_0942(local_108,unaff_SS,local_21e,unaff_SS);
  FUN_1188_0008(local_108,unaff_SS,local_108,unaff_SS);
  FUN_1398_047a(param_1,param_2,param_3,param_4,local_108,unaff_SS);
  return;
}


