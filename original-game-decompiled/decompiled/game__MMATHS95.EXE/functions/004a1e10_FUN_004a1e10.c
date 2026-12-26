
/* ==== FUN_004a1e10 @ 004a1e10 ==== 
 * signature: undefined4 __stdcall FUN_004a1e10(int * param_1, undefined4 param_2, int * param_3)
 * body: 004a1e10-004a1e2a
 */

undefined4 FUN_004a1e10(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004a1d10(param_1,param_2,param_3,'\x01');
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


