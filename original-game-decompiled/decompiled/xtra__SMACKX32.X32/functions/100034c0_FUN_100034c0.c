
/* ==== FUN_100034c0 @ 100034c0 ==== 
 * signature: int __cdecl FUN_100034c0(undefined4 * param_1, undefined4 * param_2)
 * body: 100034c0-10003503
 */

int __cdecl FUN_100034c0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10016160,param_2);
  iVar2 = 0;
  if (iVar1 != 0) {
    *param_2 = 0;
    iVar2 = iVar1;
  }
  iVar1 = (**(code **)*param_1)(param_1,&DAT_10016170,param_2 + 1);
  if (iVar1 != 0) {
    param_2[1] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}


