
/* ==== FUN_004b4e5b @ 004b4e5b ==== 
 * signature: int __stdcall FUN_004b4e5b(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 004b4e5b-004b4eb7
 */

int FUN_004b4e5b(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int unaff_EDI;
  int in_stack_00000028;
  int *in_stack_0000002c;
  
  if (in_stack_00000028 == 0) {
    iVar1 = FUN_004b45c0(unaff_EDI,&param_6);
    if (iVar1 == 0) {
      iVar1 = FUN_0043bd60(param_6,in_stack_0000002c);
    }
  }
  else {
    iVar1 = FUN_0043bd30(in_stack_0000002c,&param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_004b4510(unaff_EDI,param_3);
    }
  }
  FUN_004b4330();
  return iVar1;
}


