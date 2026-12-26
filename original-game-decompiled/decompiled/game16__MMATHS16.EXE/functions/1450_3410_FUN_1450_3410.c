
/* ==== FUN_1450_3410 @ 1450:3410 ==== 
 * signature: undefined __stdcall16far FUN_1450_3410(void)
 * body: 1450:3410-1450:344c;1450:344e-1450:3458
 */

undefined2 __stdcall16far FUN_1450_3410(undefined4 param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *in_stack_00000010;
  int in_stack_00000012;
  
  if (in_stack_00000012 != 0 || in_stack_00000010 != (undefined4 *)0x0) {
    FUN_1450_39fa(param_1);
    puVar1 = (undefined2 *)((int)*in_stack_00000010 + 0x2c);
    uVar2 = (*(code *)*puVar1)();
    return uVar2;
  }
  return 0x7d3;
}


