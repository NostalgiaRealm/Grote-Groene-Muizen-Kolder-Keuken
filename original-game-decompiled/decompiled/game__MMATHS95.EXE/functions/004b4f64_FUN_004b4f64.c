
/* ==== FUN_004b4f64 @ 004b4f64 ==== 
 * signature: int __stdcall FUN_004b4f64(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, byte param_6)
 * body: 004b4f64-004b4fc6
 */

int FUN_004b4f64(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,byte param_6)

{
  int iVar1;
  int unaff_EDI;
  int in_stack_00000028;
  int *in_stack_0000002c;
  
  if (in_stack_00000028 == 0) {
    iVar1 = FUN_004b47b0(unaff_EDI,&param_6);
    if (iVar1 == 0) {
      iVar1 = FUN_0043bd60((uint)param_6,in_stack_0000002c);
    }
  }
  else {
    iVar1 = FUN_0043bd30(in_stack_0000002c,&param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_004b4760(unaff_EDI,(uint)(param_3 != 0));
    }
  }
  FUN_004b4330();
  return iVar1;
}


