
/* ==== FUN_1120_0a74 @ 1120:0a74 ==== 
 * signature: undefined __stdcall16far FUN_1120_0a74(void)
 * body: 1120:0a74-1120:0ae1
 */

void __stdcall16far FUN_1120_0a74(undefined4 *param_1,undefined2 param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)*param_1 + 8);
  FUN_1078_0c6e();
  *(undefined4 *)((int)*param_1 + 0xc) = uVar1;
  return;
}


