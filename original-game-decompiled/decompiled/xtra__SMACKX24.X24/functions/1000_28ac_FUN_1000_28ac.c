
/* ==== FUN_1000_28ac @ 1000:28ac ==== 
 * signature: undefined __stdcall16near FUN_1000_28ac(long param_1, long param_2, long param_3)
 * body: 1000:28ac-1000:28f9
 */

void FUN_1000_28ac(long param_1,long param_2,long param_3)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  code *in_stack_00000000;
  
  uVar2 = *(ulong *)(param_1 + 8);
  plVar3 = (long *)(param_1 + 0xc + uVar2 * 8);
  do {
    iVar1 = (int)uVar2;
    plVar4 = plVar3 + -2;
    *(long *)(*plVar4 + plVar3[-1]) = param_3;
    if (param_2 != param_3) {
      param_3 = CONCAT22(0x28eb,(undefined2)param_3);
      FUN_1000_0ed2();
    }
    uVar2 = (ulong)(iVar1 - 1U);
    plVar3 = plVar4;
  } while (iVar1 - 1U != 0);
                    /* WARNING: Could not recover jumptable at 0x100028f8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*in_stack_00000000)();
  return;
}


