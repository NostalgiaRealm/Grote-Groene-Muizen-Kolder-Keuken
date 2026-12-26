
/* ==== FUN_004f8bb0 @ 004f8bb0 ==== 
 * signature: int __stdcall FUN_004f8bb0(undefined4 * param_1, int * param_2, undefined4 param_3, undefined4 param_4, undefined4 * param_5)
 * body: 004f8bb0-004f8bef
 */

int FUN_004f8bb0(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5)

{
  int iVar1;
  
  iVar1 = FUN_004f7870((int)param_1,param_2);
  if (iVar1 == 0) {
    return -0x7ffbffff;
  }
  iVar1 = FUN_004f8380(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}


