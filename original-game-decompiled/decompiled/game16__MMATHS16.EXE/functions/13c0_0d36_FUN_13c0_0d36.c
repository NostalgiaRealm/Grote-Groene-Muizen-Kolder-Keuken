
/* ==== FUN_13c0_0d36 @ 13c0:0d36 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0d36(void)
 * body: 13c0:0d36-13c0:0d64;13c0:0d66-13c0:0d6b
 */

undefined2 __stdcall16far FUN_13c0_0d36(undefined4 *param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  long local_6;
  
  iVar1 = FUN_13c0_11d8(&local_6,unaff_SS,4,*(undefined2 *)((int)*param_1 + 0x3a));
  if ((iVar1 != 0) && (local_6 == 0x20e)) {
    return 1;
  }
  return 0;
}


