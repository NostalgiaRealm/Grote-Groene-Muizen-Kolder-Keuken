
/* ==== FUN_004f8380 @ 004f8380 ==== 
 * signature: int __cdecl FUN_004f8380(undefined4 * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 004f8380-004f83eb
 */

int __cdecl
FUN_004f8380(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_004f79e0((int)param_1,param_2);
  iVar2 = FUN_004f7c80(param_1,piVar1);
  if (iVar2 == 0) {
    FUN_004f7af0((int)param_1,(int *)*param_5);
    FUN_004f7bb0((int)param_1,(int *)*param_5);
    iVar2 = 0;
  }
  return iVar2;
}


