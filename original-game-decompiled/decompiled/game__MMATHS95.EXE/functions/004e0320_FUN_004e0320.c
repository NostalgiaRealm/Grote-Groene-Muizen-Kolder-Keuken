
/* ==== FUN_004e0320 @ 004e0320 ==== 
 * signature: int __stdcall FUN_004e0320(void)
 * body: 004e0320-004e0356
 */

int FUN_004e0320(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_stack_00000018;
  int *in_stack_0000001c;
  undefined4 in_stack_00000020;
  int *in_stack_00000024;
  int *in_stack_00000028;
  
  iVar2 = 0;
  iVar1 = FUN_004f5590(in_stack_00000024,(int *)&DAT_00517298);
  if (iVar1 != 0) {
    iVar2 = FUN_004e02d0(in_stack_00000018,in_stack_0000001c,in_stack_00000020,in_stack_00000028);
  }
  return iVar2;
}


