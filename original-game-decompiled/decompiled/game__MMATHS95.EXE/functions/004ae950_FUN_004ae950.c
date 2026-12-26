
/* ==== FUN_004ae950 @ 004ae950 ==== 
 * signature: undefined __stdcall FUN_004ae950(int param_1, undefined4 param_2, int param_3, int param_4, int param_5)
 * body: 004ae950-004ae9fa
 */

void FUN_004ae950(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int unaff_retaddr;
  undefined1 in_stack_000016fb;
  undefined1 in_stack_000016fc;
  undefined1 in_stack_000016fd;
  int *in_stack_0000170c;
  
  FUN_004ff9ec();
  uVar1 = FUN_004052e0((int)in_stack_0000170c);
  if (((char)uVar1 != '\0') && (*(char *)((int)in_stack_0000170c + 0x16fb) == '\0')) {
    FUN_0042cd00((undefined4 *)&stack0x00000000);
    FUN_004ae8e0((int *)&stack0x00000000,(short)in_stack_0000170c[0x5bd]);
    in_stack_0000170c[3] = param_3;
    *in_stack_0000170c = unaff_retaddr;
    in_stack_0000170c[1] = param_1;
    *(undefined1 *)((int)in_stack_0000170c + 0x16fb) = in_stack_000016fb;
    *(undefined1 *)(in_stack_0000170c + 0x5bf) = in_stack_000016fc;
    *(undefined1 *)((int)in_stack_0000170c + 0x16fd) = in_stack_000016fd;
    in_stack_0000170c[4] = param_4;
    in_stack_0000170c[5] = param_5;
    return;
  }
  FUN_004ae210(in_stack_0000170c);
  return;
}


