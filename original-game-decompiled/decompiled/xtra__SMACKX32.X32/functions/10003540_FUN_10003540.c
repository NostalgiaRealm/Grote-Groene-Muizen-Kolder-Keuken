
/* ==== FUN_10003540 @ 10003540 ==== 
 * signature: int __cdecl FUN_10003540(undefined4 * param_1, undefined4 * param_2)
 * body: 10003540-10003583
 */

int __cdecl FUN_10003540(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10016270,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10016280,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}


