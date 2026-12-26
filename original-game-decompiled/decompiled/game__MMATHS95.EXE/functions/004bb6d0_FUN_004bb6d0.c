
/* ==== FUN_004bb6d0 @ 004bb6d0 ==== 
 * signature: undefined __stdcall FUN_004bb6d0(int param_1, char * param_2, int * param_3)
 * body: 004bb6d0-004bb70e
 */

void FUN_004bb6d0(int param_1,char *param_2,int *param_3)

{
  int iVar1;
  int local_8 [2];
  
  iVar1 = FUN_004b2e60((short *)(*(int *)(param_1 + 4) + 0x18),param_2,local_8);
  if (iVar1 == 0) {
    FUN_004b6840(local_8,(int *)(*(int *)(param_1 + 4) + 0x18),param_3);
  }
  return;
}


