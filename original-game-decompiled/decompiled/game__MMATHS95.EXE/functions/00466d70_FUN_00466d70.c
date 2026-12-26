
/* ==== FUN_00466d70 @ 00466d70 ==== 
 * signature: undefined __stdcall FUN_00466d70(undefined4 * param_1, int param_2, undefined4 param_3, ushort param_4)
 * body: 00466d70-00466d9c
 */

void FUN_00466d70(undefined4 *param_1,int param_2,undefined4 param_3,ushort param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)*param_1;
  *puVar1 = FUN_0042cd50;
  puVar1[1] = param_3;
  puVar1[2] = param_2;
  FUN_0045a550((int)param_1,param_2,param_4 | 1);
  return;
}


