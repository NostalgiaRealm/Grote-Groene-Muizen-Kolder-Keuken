
/* ==== FUN_004f6110 @ 004f6110 ==== 
 * signature: undefined4 __cdecl FUN_004f6110(undefined4 param_1, int * param_2, undefined4 param_3, int param_4)
 * body: 004f6110-004f612f
 */

undefined4 __cdecl FUN_004f6110(undefined4 param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  
  iVar1 = FUN_004f5590(param_2,(int *)&DAT_00516fe8);
  if (iVar1 == 0) {
    return 0;
  }
  *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
  return 0;
}


