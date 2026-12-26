
/* ==== FUN_1400_11a4 @ 1400:11a4 ==== 
 * signature: undefined __stdcall16far FUN_1400_11a4(void)
 * body: 1400:11a4-1400:1208
 */

undefined4 __stdcall16far FUN_1400_11a4(undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int in_DX;
  int extraout_DX;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  
  uVar6 = 0x1610;
  DAT_1610_0d1f = 1;
  uVar2 = FUN_1060_0aac(0x1610);
  uVar5 = FUN_13d0_0cb8(param_1);
  iVar4 = (int)((ulong)uVar5 >> 0x10);
  if ((iVar4 <= param_1._2_2_) && ((iVar4 < param_1._2_2_ || ((uint)uVar5 < (uint)param_1)))) {
    cVar1 = FUN_1168_001e(1,param_1);
    if (cVar1 != '\0') {
      iVar4 = extraout_DX;
      uVar3 = FUN_1060_0aac(uVar6);
      uVar5 = CONCAT22((iVar4 - in_DX) - (uint)(uVar3 < uVar2),uVar3 - uVar2);
    }
  }
  DAT_1610_0d1f = 0;
  return uVar5;
}


