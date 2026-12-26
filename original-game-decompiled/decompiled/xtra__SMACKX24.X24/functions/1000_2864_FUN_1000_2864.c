
/* ==== FUN_1000_2864 @ 1000:2864 ==== 
 * signature: undefined __stdcall16near FUN_1000_2864(void)
 * body: 1000:2864-1000:28ab
 */

void FUN_1000_2864(void)

{
  long in_ECX;
  undefined4 *puVar1;
  undefined2 unaff_DI;
  long *plVar2;
  long *plVar3;
  code *in_stack_00000000;
  int local_a;
  
  local_a = *(int *)(in_ECX + 8);
  plVar2 = (long *)(in_ECX + 4);
  do {
    plVar3 = plVar2 + 2;
    puVar1 = (undefined4 *)(*plVar3 + plVar2[3]);
    FUN_1000_272d();
    *puVar1 = CONCAT22(unaff_DI,local_a);
    local_a = local_a + -1;
    plVar2 = plVar3;
  } while (local_a != 0);
                    /* WARNING: Could not recover jumptable at 0x100028aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*in_stack_00000000)();
  return;
}


