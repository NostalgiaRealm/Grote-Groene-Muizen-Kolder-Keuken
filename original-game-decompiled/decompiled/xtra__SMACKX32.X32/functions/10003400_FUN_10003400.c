
/* ==== FUN_10003400 @ 10003400 ==== 
 * signature: int __cdecl FUN_10003400(undefined4 * param_1, undefined4 * param_2)
 * body: 10003400-10003460
 */

int __cdecl FUN_10003400(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10016070,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10016040,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_100160e0,param_2 + 2);
  if (iVar1 != 0) {
    param_2[2] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}


