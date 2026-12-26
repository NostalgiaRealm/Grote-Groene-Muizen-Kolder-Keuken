
/* ==== FUN_004c0d20 @ 004c0d20 ==== 
 * signature: undefined __stdcall FUN_004c0d20(undefined4 * param_1, int param_2, int param_3)
 * body: 004c0d20-004c0d5b
 */

void FUN_004c0d20(undefined4 *param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int local_4;
  
  puVar1 = (uint *)FUN_00412a30(param_1);
  iVar2 = FUN_00412d20((int *)puVar1,param_3,param_2,&local_4);
  if (iVar2 != -1) {
    FUN_00495710(puVar1,local_4);
  }
  return;
}


