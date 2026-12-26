
/* ==== FUN_1418_07a6 @ 1418:07a6 ==== 
 * signature: undefined __stdcall16far FUN_1418_07a6(void)
 * body: 1418:07a6-1418:0804
 */

int __stdcall16far FUN_1418_07a6(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  long local_16;
  undefined1 local_12 [4];
  undefined1 local_e [4];
  undefined1 local_a [4];
  undefined1 local_6 [4];
  
  iVar1 = FUN_1418_057a(&local_16,unaff_SS,local_12,unaff_SS,local_e,unaff_SS,local_a,unaff_SS,
                        local_6,unaff_SS,param_2);
  if ((iVar1 == 0) && (local_16 == 0x41494646)) {
    iVar1 = FUN_1418_025c(param_1,local_12,unaff_SS,local_e,unaff_SS,local_a,unaff_SS,local_6,
                          unaff_SS);
  }
  return iVar1;
}


