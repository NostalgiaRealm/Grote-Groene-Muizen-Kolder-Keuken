
/* ==== FUN_1508_05b0 @ 1508:05b0 ==== 
 * signature: undefined __stdcall16far FUN_1508_05b0(void)
 * body: 1508:05b0-1508:0631
 */

int __stdcall16far FUN_1508_05b0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_20e [262];
  undefined1 local_108 [262];
  
  FUN_1570_01d0(local_20e,unaff_SS,local_108,unaff_SS,param_2,
                (long)*(int *)((int)*param_2 + 0x14) + 1);
  iVar1 = FUN_14f8_3a28();
  if (iVar1 == 0) {
    iVar1 = FUN_14f8_3a6c(*(undefined4 *)((int)*param_2 + 0x2c),param_1);
    if (iVar1 == 0) {
      iVar1 = FUN_14f8_3ab4(local_108,unaff_SS,param_1);
      if (iVar1 == 0) {
        iVar1 = FUN_14f8_3ab4(local_20e,unaff_SS,param_1);
      }
    }
  }
  return iVar1;
}


