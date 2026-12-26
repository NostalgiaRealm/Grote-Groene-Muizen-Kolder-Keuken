
/* ==== FUN_004c7460 @ 004c7460 ==== 
 * signature: undefined4 __stdcall FUN_004c7460(int * param_1)
 * body: 004c7460-004c7494
 */

undefined4 FUN_004c7460(int *param_1)

{
  short sVar1;
  uint *puVar2;
  
  sVar1 = FUN_00432fa0(param_1);
  if (sVar1 == 0) {
    return 0xffffffff;
  }
  puVar2 = (uint *)FUN_004221d0(DAT_0051a674,sVar1);
  FUN_004c7410(puVar2);
  return 0;
}


