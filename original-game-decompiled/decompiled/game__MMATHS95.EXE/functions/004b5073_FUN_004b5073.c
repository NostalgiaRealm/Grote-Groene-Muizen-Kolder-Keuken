
/* ==== FUN_004b5073 @ 004b5073 ==== 
 * signature: int __stdcall FUN_004b5073(void)
 * body: 004b5073-004b50d0
 */

int FUN_004b5073(void)

{
  int iVar1;
  int unaff_EDI;
  int in_stack_00000028;
  int *in_stack_0000002c;
  
  if (in_stack_00000028 == 0) {
    iVar1 = FUN_004b4960(unaff_EDI,(undefined4 *)&stack0x00000018);
    if (iVar1 == 0) {
      FUN_004d1f00((short *)&stack0x00000018,in_stack_0000002c);
    }
  }
  else {
    iVar1 = FUN_004d1da0(in_stack_0000002c,(int *)&stack0x00000018);
    if (iVar1 == 0) {
      iVar1 = FUN_004b49b0(unaff_EDI,(undefined4 *)&stack0x00000018);
    }
  }
  FUN_004b4330();
  return iVar1;
}


