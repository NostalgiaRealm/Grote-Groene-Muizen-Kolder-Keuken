
/* ==== FUN_13c0_0a94 @ 13c0:0a94 ==== 
 * signature: undefined __stdcall16far FUN_13c0_0a94(void)
 * body: 13c0:0a94-13c0:0ad8
 */

void __stdcall16far FUN_13c0_0a94(char param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined2 unaff_SS;
  undefined4 local_22 [7];
  ulong local_6;
  
  local_22[0] = 0;
  if (param_1 == '\0') {
    uVar1 = 0x4002;
  }
  else {
    uVar1 = 0x2002;
  }
  local_6 = (ulong)uVar1;
  FUN_13c0_1226(local_22,unaff_SS,uVar1,0,0x876,*(undefined2 *)((int)*param_2 + 0x3a));
  return;
}


