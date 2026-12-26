
/* ==== FUN_004eb690 @ 004eb690 ==== 
 * signature: undefined __stdcall FUN_004eb690(int * param_1, int param_2)
 * body: 004eb690-004eb6da
 */

void FUN_004eb690(int *param_1,int param_2)

{
  uint uVar1;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  uVar1 = FUN_004052e0((int)param_1);
  if (((char)uVar1 == '\0') || (*(char *)((int)param_1 + 0x16fb) != '\0')) {
    FUN_00411ae0(param_1,(short)param_1[0x5bd]);
  }
  else {
    FUN_00410990(param_1 + 0x31e);
  }
  FUN_004ae950((int)param_1,unaff_ESI,unaff_retaddr,(int)param_1,param_2);
  *(byte *)(param_1 + 0x5be) = *(byte *)(param_1 + 0x5be) | 4;
  param_1[5] = param_1[1];
  return;
}


