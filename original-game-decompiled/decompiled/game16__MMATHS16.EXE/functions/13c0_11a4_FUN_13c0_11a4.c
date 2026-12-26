
/* ==== FUN_13c0_11a4 @ 13c0:11a4 ==== 
 * signature: undefined __stdcall16far FUN_13c0_11a4(void)
 * body: 13c0:11a4-13c0:11d6
 */

void __stdcall16far FUN_13c0_11a4(undefined1 param_1,undefined4 *param_2,undefined2 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)((int)*param_2 + 0x38);
  if (iVar1 != 0) {
    FUN_13c0_13c4(param_1,iVar1);
  }
  *(undefined1 *)((int)*param_2 + 0xd) = param_1;
  return;
}


