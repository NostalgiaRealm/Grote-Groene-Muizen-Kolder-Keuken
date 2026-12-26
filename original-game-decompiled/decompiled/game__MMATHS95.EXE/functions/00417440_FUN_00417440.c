
/* ==== FUN_00417440 @ 00417440 ==== 
 * signature: undefined4 __stdcall FUN_00417440(undefined4 * param_1, int param_2)
 * body: 00417440-00417485
 */

undefined4 FUN_00417440(undefined4 *param_1,int param_2)

{
  short sVar1;
  short *psVar2;
  short sVar3;
  short *psVar4;
  
  sVar3 = 0;
  psVar2 = (short *)*param_1;
  psVar4 = psVar2 + 10;
  sVar1 = *psVar2;
  if (-1 < sVar1) {
    do {
      if (param_2 <= *psVar4) break;
      sVar3 = sVar3 + 1;
      psVar4 = psVar4 + 2;
    } while (sVar3 <= sVar1);
  }
  if ((0 < sVar3) && (*psVar4 != param_2)) {
    sVar3 = sVar3 + -1;
  }
  if (sVar3 <= sVar1) {
    sVar1 = sVar3;
  }
  return CONCAT22((short)((uint)psVar2 >> 0x10),sVar1);
}


