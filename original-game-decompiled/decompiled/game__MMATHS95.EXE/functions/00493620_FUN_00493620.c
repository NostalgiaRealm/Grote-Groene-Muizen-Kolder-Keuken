
/* ==== FUN_00493620 @ 00493620 ==== 
 * signature: undefined4 __stdcall FUN_00493620(undefined4 * param_1, int param_2, int param_3, short * param_4, short * param_5)
 * body: 00493620-004936a9
 */

undefined4 FUN_00493620(undefined4 *param_1,int param_2,int param_3,short *param_4,short *param_5)

{
  short sVar1;
  uint uVar2;
  short *psVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  
  sVar6 = 0;
  uVar2 = FUN_004010e0((int)param_1);
  psVar3 = (short *)*param_1;
  sVar1 = (short)(uVar2 >> 1);
  sVar5 = 0;
  sVar7 = 0;
  if (0 < sVar1) {
    do {
      sVar4 = sVar5;
      sVar5 = sVar4;
      sVar7 = sVar6;
      if ((param_2 < *psVar3) || (*psVar3 == -1)) break;
      psVar3 = psVar3 + 1;
      sVar5 = sVar4 + 1;
      sVar6 = sVar4;
      sVar7 = sVar4;
    } while (sVar5 < sVar1);
  }
  for (; (sVar6 = sVar5, sVar5 < sVar1 && (*psVar3 == -1)); psVar3 = psVar3 + 1) {
    sVar5 = sVar5 + 1;
  }
  for (; (sVar4 = sVar6, sVar4 < sVar1 && (*psVar3 < param_3)); psVar3 = psVar3 + 1) {
    sVar6 = sVar4 + 1;
    sVar5 = sVar4;
  }
  *param_4 = sVar7;
  *param_5 = sVar5;
  return CONCAT22((ushort)(uVar2 >> 0x11),sVar1 + -1);
}


