
/* ==== FUN_1348_02dc @ 1348:02dc ==== 
 * signature: undefined __stdcall16far FUN_1348_02dc(void)
 * body: 1348:02dc-1348:0332;1348:0334-1348:0354
 */

int __stdcall16far FUN_1348_02dc(ulong param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  int iVar4;
  
  iVar2 = 1;
  if (DAT_1610_069e < param_1) {
    iVar4 = 2;
    uVar3 = 0x1078;
    iVar1 = FUN_1078_0e9c(param_1,2);
    if (iVar1 == 0) {
      iVar2 = 0;
    }
    else {
      if (DAT_1610_069c != 0) {
        iVar4 = DAT_1610_069c;
        GLOBALUNLOCK();
        uVar3 = 0x10c0;
        FUN_10c0_079a();
      }
      DAT_1610_069c = iVar1;
      DAT_1610_0698 = GLOBALLOCK(uVar3,iVar1,iVar4);
      DAT_1610_069e = param_1;
    }
  }
  if (iVar2 != 0) {
    FUN_1008_0358(DAT_1610_0698,0,(undefined2)DAT_1610_069e);
  }
  return iVar2;
}


