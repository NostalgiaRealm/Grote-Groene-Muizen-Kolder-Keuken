
/* ==== FUN_004f7fb0 @ 004f7fb0 ==== 
 * signature: int __cdecl FUN_004f7fb0(undefined4 * param_1, int * param_2, undefined4 param_3)
 * body: 004f7fb0-004f8017
 */

int __cdecl FUN_004f7fb0(undefined4 *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_stack_0000001c;
  
  piVar1 = FUN_004f7310((int)param_1,param_2);
  iVar2 = FUN_004f7c80(param_1,piVar1);
  if (iVar2 == 0) {
    FUN_004f73e0((int)param_1,(int *)*in_stack_0000001c,param_3,0);
    FUN_004f7480((int)param_1,(int *)*in_stack_0000001c);
    FUN_004f7510((int)param_1,(int *)*in_stack_0000001c);
    iVar2 = 0;
  }
  return iVar2;
}


