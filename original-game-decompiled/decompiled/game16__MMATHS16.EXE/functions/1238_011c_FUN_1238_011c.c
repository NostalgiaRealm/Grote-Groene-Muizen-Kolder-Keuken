
/* ==== FUN_1238_011c @ 1238:011c ==== 
 * signature: undefined __stdcall16far FUN_1238_011c(void)
 * body: 1238:011c-1238:015a;1238:015c-1238:0171
 */

void __stdcall16far
FUN_1238_011c(long param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined2 param_5)

{
  FUN_1238_00fa(param_1,param_2,param_4,param_5);
  if (*(long *)((int)*(undefined4 *)(param_4 + 0x16) + 0x10) == param_1) {
    *(undefined4 *)((int)*(undefined4 *)(param_4 + 0x16) + 0x10) = param_2;
    return;
  }
  FUN_1238_00fa(param_2,param_3,param_4,param_5);
  return;
}


