
/* ==== FUN_1008_315c @ 1008:315c ==== 
 * signature: undefined FUN_1008_315c(void)
 * body: 1008:315c-1008:317b
 */

void FUN_1008_315c(void)

{
  int in_AX;
  undefined1 *puVar1;
  uint uVar2;
  undefined2 unaff_SS;
  code *in_stack_00000000;
  
  puVar1 = (undefined1 *)(in_AX + 1U & 0xfffe);
  if ((puVar1 < &stack0x0002) &&
     (uVar2 = -((int)puVar1 - (int)&stack0x0002), *(uint *)&DAT_1610_000a <= uVar2)) {
    if (uVar2 < *(uint *)0xc) {
      *(uint *)0xc = uVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x1008317a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*in_stack_00000000)();
    return;
  }
  FUN_1008_2042();
  return;
}


