
/* ==== FUN_004b4f15 @ 004b4f15 ==== 
 * signature: int __stdcall FUN_004b4f15(void)
 * body: 004b4f15-004b4f63
 */

int FUN_004b4f15(void)

{
  int unaff_EBX;
  int unaff_EDI;
  int in_stack_00000010;
  int in_stack_00000018;
  int in_stack_00000028;
  int *in_stack_0000002c;
  
  if (in_stack_00000028 == 0) {
    unaff_EBX = FUN_004b4710(unaff_EDI,&stack0x00000018);
    if (unaff_EBX == 0) {
      FUN_004d1dd0(in_stack_00000018,in_stack_0000002c);
    }
  }
  else {
    FUN_004d1ba0(in_stack_0000002c,&stack0x00000010);
    FUN_004b46b0(unaff_EDI,in_stack_00000010);
  }
  FUN_004b4330();
  return unaff_EBX;
}


