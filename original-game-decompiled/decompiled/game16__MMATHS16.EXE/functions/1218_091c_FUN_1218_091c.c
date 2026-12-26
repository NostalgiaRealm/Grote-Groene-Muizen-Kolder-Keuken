
/* ==== FUN_1218_091c @ 1218:091c ==== 
 * signature: undefined __stdcall16far FUN_1218_091c(void)
 * body: 1218:091c-1218:09a4;1218:09a6-1218:09ba
 */

uint __stdcall16far FUN_1218_091c(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined2 uVar2;
  uint uVar3;
  ulong uVar4;
  undefined2 in_DX;
  undefined2 extraout_DX;
  bool bVar5;
  long lVar6;
  
  uVar3 = 0;
  if (param_2._2_2_ == 0 && (int)param_2 == 0) goto LAB_1218_0929;
  if (param_1 == 1) {
    if (DAT_1610_2b70 != 0) {
      FUN_10c8_0334(DAT_1610_2b70);
      in_DX = extraout_DX;
    }
    uVar2 = FUN_14d0_0b5e();
    DAT_1610_2b70 = FUN_1518_0c64(uVar2,in_DX);
    uVar3 = (uint)((ulong)DAT_1610_2b70 >> 0x10) | (uint)DAT_1610_2b70;
    uVar4 = (ulong)uVar3;
    bVar5 = uVar3 == 0;
LAB_1218_097b:
    if (!bVar5) {
      return (uint)CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  else if ((param_1 == 2) && (DAT_1610_2b70 != 0)) {
    cVar1 = FUN_1518_0e1e(DAT_1610_2b70);
    uVar4 = 0;
    DAT_1610_2b70 = 0;
    bVar5 = cVar1 == '\0';
    goto LAB_1218_097b;
  }
  lVar6 = FUN_1170_0070(param_1,param_2);
  uVar3 = (uint)lVar6;
  if (lVar6 != 0) {
    uVar3 = FUN_1060_0a6c(0,lVar6,(int)DAT_1610_138c);
    return uVar3;
  }
LAB_1218_0929:
  return uVar3 & 0xff00;
}


