
/* ==== FUN_1450_3656 @ 1450:3656 ==== 
 * signature: undefined __stdcall16far FUN_1450_3656(void)
 * body: 1450:3656-1450:36a8
 */

undefined2 __stdcall16far FUN_1450_3656(void)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 *in_stack_00000014;
  int in_stack_00000016;
  
  if (in_stack_00000016 != 0 || in_stack_00000014 != (undefined4 *)0x0) {
    FUN_1450_3a28(in_stack_0000000c);
    FUN_1450_39fa(in_stack_00000010);
    puVar1 = (undefined2 *)((int)*in_stack_00000014 + 0x10);
    uVar2 = (*(code *)*puVar1)();
    return uVar2;
  }
  return 0x7d3;
}


