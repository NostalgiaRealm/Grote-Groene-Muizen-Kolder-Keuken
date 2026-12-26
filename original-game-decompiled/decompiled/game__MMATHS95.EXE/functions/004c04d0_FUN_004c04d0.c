
/* ==== FUN_004c04d0 @ 004c04d0 ==== 
 * signature: undefined __stdcall FUN_004c04d0(undefined4 param_1, int param_2, int param_3, undefined4 param_4)
 * body: 004c04d0-004c0533
 */

void FUN_004c04d0(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint *local_4;
  
  local_4 = (uint *)0x0;
  iVar1 = FUN_004133b0(DAT_00511fe8,0x466d6170,param_3);
  if (iVar1 != -1) {
    DAT_005125be = FUN_004374c0((int)DAT_00511fe8,iVar1,&local_4);
  }
  if (DAT_005125be == 0) {
    FUN_00432a50(*(int **)(param_2 + 10),local_4,param_4);
  }
  return;
}


