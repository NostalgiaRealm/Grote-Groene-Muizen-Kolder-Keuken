
/* ==== FUN_1150_0416 @ 1150:0416 ==== 
 * signature: undefined __stdcall16far FUN_1150_0416(void)
 * body: 1150:0416-1150:04c8;1150:04ca-1150:04f2
 */

undefined4 __stdcall16far FUN_1150_0416(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 local_8;
  
  bVar5 = false;
  bVar1 = true;
  FUN_1070_03a0();
  uVar6 = FUN_1010_0140(param_2,param_3);
  iVar3 = (uint)param_1 - (uint)uVar6;
  iVar4 = (param_1._2_2_ - (int)((ulong)uVar6 >> 0x10)) - (uint)((uint)param_1 < (uint)uVar6);
  local_8 = CONCAT22(iVar4,iVar3);
  if (iVar4 != 0 || iVar3 != 0) {
    do {
      if ((iVar4 < 0) || (cVar2 = FUN_1060_0cea(), cVar2 != '\0')) {
        FUN_10c0_0324(param_1,param_2,param_3);
        iVar3 = FUN_1088_0204();
        bVar5 = iVar3 == 0;
      }
      if ((bVar5) || (!bVar1)) break;
      FUN_1070_03c2();
      bVar1 = false;
      FUN_1070_0370();
      cVar2 = FUN_1168_001e();
    } while (cVar2 != '\0');
  }
  if (bVar5) {
    FUN_1060_0a56();
  }
  else if ((local_8 != 0) && (iVar3 = FUN_1088_0204(), iVar3 == 0)) {
    DAT_1610_2dc6 = 0xff94;
  }
  FUN_1070_03c2();
  return CONCAT22(param_3,param_2);
}


