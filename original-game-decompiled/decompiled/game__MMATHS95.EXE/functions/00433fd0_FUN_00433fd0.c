
/* ==== FUN_00433fd0 @ 00433fd0 ==== 
 * signature: undefined __stdcall FUN_00433fd0(int * param_1)
 * body: 00433fd0-00433ff2
 */

void FUN_00433fd0(int *param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_0042b130((undefined4 *)*param_1);
  iVar1 = *param_1;
  uVar2 = FUN_00421b20(*(undefined2 *)(iVar1 + 0x12));
  *(undefined2 *)(iVar1 + 0x12) = uVar2;
  return;
}


