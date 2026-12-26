
/* ==== FUN_004a95e0 @ 004a95e0 ==== 
 * signature: int __stdcall FUN_004a95e0(undefined4 * param_1, int param_2, int param_3)
 * body: 004a95e0-004a9617
 */

int FUN_004a95e0(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  
  if ((param_1[1] == 0) && (param_1[2] == 0)) {
    if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
      iVar1 = FUN_004c0ff0((undefined4 *)*param_1,param_2,param_3);
      return iVar1;
    }
    return -1;
  }
  return param_2;
}


