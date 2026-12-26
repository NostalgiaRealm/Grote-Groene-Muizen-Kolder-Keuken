
/* ==== FUN_1450_33ce @ 1450:33ce ==== 
 * signature: undefined __stdcall16far FUN_1450_33ce(void)
 * body: 1450:33ce-1450:340e
 */

undefined2 __stdcall16far FUN_1450_33ce(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *in_stack_00000010;
  int in_stack_00000012;
  
  if (in_stack_00000012 != 0 || in_stack_00000010 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*in_stack_00000010 + 0x28);
    uVar2 = (*(code *)*puVar1)();
    return uVar2;
  }
  return 0x7d3;
}


