
/* ==== FUN_1340_046c @ 1340:046c ==== 
 * signature: undefined __stdcall16far FUN_1340_046c(void)
 * body: 1340:046c-1340:04c5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 __stdcall16far FUN_1340_046c(long param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  uVar3 = CONCAT22(_DAT_1610_061e,DAT_1610_061c);
  uVar2 = 1;
  if (DAT_1610_0622 < param_1) {
    iVar1 = FUN_1078_0e9c(param_1,2);
    uVar3 = CONCAT22(_DAT_1610_061e,DAT_1610_061c);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      iVar4 = DAT_1610_0620;
      GLOBALUNLOCK();
      FUN_10c0_079a();
      DAT_1610_0620 = iVar1;
      uVar3 = GLOBALLOCK(0x10c0,iVar1,iVar4);
      DAT_1610_0622 = param_1;
    }
  }
  _DAT_1610_061e = (undefined2)((ulong)uVar3 >> 0x10);
  DAT_1610_061c = (undefined2)uVar3;
  return uVar2;
}


