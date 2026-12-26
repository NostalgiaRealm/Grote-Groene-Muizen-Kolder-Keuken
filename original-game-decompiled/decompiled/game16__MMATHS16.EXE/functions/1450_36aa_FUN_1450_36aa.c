
/* ==== FUN_1450_36aa @ 1450:36aa ==== 
 * signature: undefined __stdcall16far FUN_1450_36aa(void)
 * body: 1450:36aa-1450:3704;1450:3706-1450:3719
 */

undefined4 __stdcall16far FUN_1450_36aa(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 *in_stack_00000018;
  int in_stack_0000001a;
  undefined4 local_e;
  
  if (in_stack_0000001a == 0 && in_stack_00000018 == (undefined4 *)0x0) {
    uVar2 = 0x800407d3;
  }
  else {
    FUN_1450_3a28(in_stack_00000010);
    FUN_1450_39fa(in_stack_00000014);
    puVar1 = (undefined2 *)((int)*in_stack_00000018 + 0x14);
    uVar2 = (*(code *)*puVar1)();
    *param_1 = local_e;
  }
  return uVar2;
}


