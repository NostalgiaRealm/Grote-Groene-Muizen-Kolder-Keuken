
/* ==== FUN_004bd510 @ 004bd510 ==== 
 * signature: undefined __stdcall FUN_004bd510(int param_1, int param_2, int * param_3)
 * body: 004bd510-004bd545
 */

void FUN_004bd510(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 local_c [3];
  
  iVar1 = FUN_004b6bf0((undefined4 *)(*(int *)(param_1 + 4) + 0x18),param_2,local_c);
  if (iVar1 == 0) {
    FUN_004bb7b0(local_c,param_3);
  }
  return;
}


