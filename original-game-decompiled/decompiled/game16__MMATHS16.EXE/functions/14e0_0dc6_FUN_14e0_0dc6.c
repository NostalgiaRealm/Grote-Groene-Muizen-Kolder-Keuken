
/* ==== FUN_14e0_0dc6 @ 14e0:0dc6 ==== 
 * signature: undefined __stdcall16far FUN_14e0_0dc6(void)
 * body: 14e0:0dc6-14e0:0e89
 */

void __stdcall16far FUN_14e0_0dc6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_2a [6];
  int local_24;
  int local_22;
  int local_20;
  undefined4 local_6;
  
  iVar1 = FUN_14e0_0850(param_1,param_2,local_2a,unaff_SS);
  if (iVar1 != 0) {
    FUN_1148_1b4a(&local_24,unaff_SS);
    FUN_1158_0590(&local_24,unaff_SS);
    FUN_1090_02b0(local_24 + 0xf,local_22);
    FUN_11f8_05e4(local_24 + 0xf,local_22 + 0xf);
    FUN_1090_02b0(local_20 + -0x10,local_22);
    FUN_11f8_05e4(local_20 + -0x10,local_22 + 0xf);
    FUN_14e0_0a48(&local_6,unaff_SS,&local_24,unaff_SS);
    FUN_1350_0744(local_6);
    FUN_1350_0530(local_6);
    FUN_14e0_0b1a(&local_6,unaff_SS,&local_24,unaff_SS);
    FUN_1350_0744(local_6);
    FUN_1350_0530(local_6);
    FUN_14e0_0d30(local_2a,unaff_SS);
  }
  return;
}


