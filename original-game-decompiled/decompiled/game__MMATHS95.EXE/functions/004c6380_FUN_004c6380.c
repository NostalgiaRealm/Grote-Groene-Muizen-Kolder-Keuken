
/* ==== FUN_004c6380 @ 004c6380 ==== 
 * signature: undefined __stdcall FUN_004c6380(HGLOBAL param_1, undefined4 * param_2, short param_3, int * param_4, char param_5)
 * body: 004c6380-004c63bb
 */

void FUN_004c6380(HGLOBAL param_1,undefined4 *param_2,short param_3,int *param_4,char param_5)

{
  undefined4 *puVar1;
  uint *puVar2;
  
  puVar1 = GlobalLock(param_1);
  puVar2 = FUN_004866b0(puVar1);
  GlobalUnlock(param_1);
  FUN_004c58c0(puVar2,param_2,param_3,param_4,param_5);
  return;
}


