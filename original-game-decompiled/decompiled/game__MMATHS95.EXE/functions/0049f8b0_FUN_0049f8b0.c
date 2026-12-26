
/* ==== FUN_0049f8b0 @ 0049f8b0 ==== 
 * signature: undefined __stdcall FUN_0049f8b0(undefined4 param_1, int * param_2)
 * body: 0049f8b0-0049f901
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049f8b0(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  uint *local_4;
  
  DAT_005125be = FUN_004cb9e0(param_2,(int *)&local_4);
  if ((local_4 != (uint *)0x0) && (DAT_005125be == 0)) {
    uVar1 = FUN_004c5eb0(param_1,local_4,1,1,_DAT_0051a614,5,(ushort *)0x0);
    DAT_005125be = (short)uVar1;
    FUN_004cbc40();
  }
  return;
}


