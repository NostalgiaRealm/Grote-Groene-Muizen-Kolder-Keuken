
/* ==== FUN_1000_2728 @ 1000:2728 ==== 
 * signature: undefined __stdcall16near FUN_1000_2728(void)
 * body: 1000:2728-1000:272c
 */

void FUN_1000_2728(void)

{
  ulong in_EAX;
  code *in_stack_00000000;
  
  if ((in_EAX != 0) && (in_EAX < 0xffff0000)) {
    FUN_1000_0d3e();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x1000275d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*in_stack_00000000)();
  return;
}


