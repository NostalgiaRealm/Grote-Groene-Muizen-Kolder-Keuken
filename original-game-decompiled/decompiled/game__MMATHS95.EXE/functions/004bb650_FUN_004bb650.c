
/* ==== FUN_004bb650 @ 004bb650 ==== 
 * signature: undefined __stdcall FUN_004bb650(int param_1, int param_2, int * param_3)
 * body: 004bb650-004bb685
 */

void FUN_004bb650(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 local_8 [2];
  
  iVar1 = FUN_004b2e00((undefined4 *)(*(int *)(param_1 + 4) + 0x18),param_2,local_8);
  if (iVar1 == 0) {
    FUN_004bb5c0(local_8,param_3);
  }
  return;
}


