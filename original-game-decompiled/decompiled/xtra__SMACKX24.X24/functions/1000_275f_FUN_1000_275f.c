
/* ==== FUN_1000_275f @ 1000:275f ==== 
 * signature: undefined2 __cdecl16near FUN_1000_275f(long param_1)
 * body: 1000:275f-1000:277c
 */

undefined2 __cdecl16near FUN_1000_275f(long param_1)

{
  uint uVar1;
  undefined2 *in_BX;
  undefined1 *unaff_BP;
  ulong uVar2;
  long in_stack_00000000;
  
  uVar1 = (*(code *)*in_BX)();
  uVar2 = (ulong)uVar1;
  do {
    if (in_stack_00000000 != param_1) {
      param_1 = CONCAT22(0x2775,(undefined2)param_1);
      FUN_1000_0ed2();
    }
  } while (&stack0x0000 != unaff_BP);
  return (int)uVar2;
}


