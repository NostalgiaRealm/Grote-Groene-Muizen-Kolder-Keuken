
/* ==== FUN_004b4dfc @ 004b4dfc ==== 
 * signature: int __stdcall FUN_004b4dfc(undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4, undefined4 param_5, byte param_6)
 * body: 004b4dfc-004b4e5a
 */

int FUN_004b4dfc(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,
                undefined4 param_5,byte param_6)

{
  int iVar1;
  int unaff_EDI;
  int in_stack_00000028;
  int *in_stack_0000002c;
  
  if (in_stack_00000028 == 0) {
    iVar1 = FUN_004b44d0(unaff_EDI,&param_6);
    if (iVar1 == 0) {
      iVar1 = FUN_0043bd60((uint)param_6,in_stack_0000002c);
    }
  }
  else {
    iVar1 = FUN_0043bd30(in_stack_0000002c,&param_3);
    if (iVar1 == 0) {
      iVar1 = FUN_004b4470(unaff_EDI,param_3);
    }
  }
  FUN_004b4330();
  return iVar1;
}


