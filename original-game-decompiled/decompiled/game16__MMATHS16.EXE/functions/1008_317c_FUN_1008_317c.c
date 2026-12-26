
/* ==== FUN_1008_317c @ 1008:317c ==== 
 * signature: undefined __cdecl16far FUN_1008_317c(void)
 * body: 1008:317c-1008:31b5
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */

void __cdecl16far FUN_1008_317c(void)

{
  int in_AX;
  undefined1 *puVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined2 in_stack_00000000;
  undefined2 in_stack_00000002;
  
  puVar1 = (undefined1 *)(in_AX + 1U & 0xfffe);
  if ((puVar1 < &stack0x0004) &&
     (uVar2 = -((int)puVar1 - (int)&stack0x0004), *(uint *)&DAT_1610_000a <= uVar2)) {
    if (uVar2 < *(uint *)0xc) {
      *(uint *)0xc = uVar2;
    }
    *(undefined2 *)(uVar2 - 2) = in_stack_00000002;
    *(undefined2 *)(uVar2 - 4) = in_stack_00000000;
    return;
  }
  uVar3 = FUN_1008_322e();
  if (*(uint *)&UINT_1610_173e != 0xffff) {
                    /* WARNING: Could not recover jumptable at 0x100831ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(ulong)*(uint *)&UINT_1610_173e)();
    return;
  }
  FUN_1008_2042();
  return;
}


