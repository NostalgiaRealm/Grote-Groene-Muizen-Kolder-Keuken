
/* ==== FUN_004bb690 @ 004bb690 ==== 
 * signature: undefined __stdcall FUN_004bb690(int param_1, char * param_2, int * param_3)
 * body: 004bb690-004bb6c5
 */

void FUN_004bb690(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  undefined4 local_8 [2];
  
  iVar1 = FUN_004b2e60((short *)(*(int *)(param_1 + 4) + 0x18),param_2,local_8);
  if (iVar1 == 0) {
    FUN_004bb5c0(local_8,param_3);
  }
  return;
}


