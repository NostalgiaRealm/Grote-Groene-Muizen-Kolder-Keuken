
/* ==== FUN_004a8250 @ 004a8250 ==== 
 * signature: undefined __stdcall FUN_004a8250(void)
 * body: 004a8250-004a82fa
 */

void FUN_004a8250(void)

{
  char cVar1;
  uint uVar2;
  undefined4 uStack00000004;
  int iStack0000001c;
  short in_stack_00001708;
  short in_stack_00001720;
  short in_stack_00001724;
  uint *in_stack_00001728;
  
  FUN_004ff9ec();
  FUN_00470150(in_stack_00001728);
  uStack00000004 = 0;
  FUN_0042cd00((undefined4 *)&stack0x00000014);
  iStack0000001c = *(int *)(DAT_005125d4 + 8);
  if (iStack0000001c != 0) {
    uVar2 = FUN_004052e0((int)&stack0x00000014);
    cVar1 = (char)uVar2;
    while ((cVar1 == '\0' &&
           (FUN_00413410((int *)&stack0x00000014), in_stack_00001708 <= in_stack_00001724))) {
      if (in_stack_00001720 <= in_stack_00001708) {
        FUN_004a7a20(&stack0x00000000,(int)&stack0x0000002c,(int *)&stack0x000012d0);
      }
      uVar2 = FUN_004052e0((int)&stack0x00000014);
      cVar1 = (char)uVar2;
    }
  }
  return;
}


