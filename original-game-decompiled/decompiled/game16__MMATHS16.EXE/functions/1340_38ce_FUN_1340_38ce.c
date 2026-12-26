
/* ==== FUN_1340_38ce @ 1340:38ce ==== 
 * signature: undefined __stdcall16far FUN_1340_38ce(void)
 * body: 1340:38ce-1340:3924;1340:3926-1340:392f
 */

undefined2 __stdcall16far FUN_1340_38ce(ulong param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  uVar4 = CONCAT22(DAT_1610_0614,DAT_1610_0612);
  uVar2 = 1;
  if (DAT_1610_0618 < param_1) {
    iVar5 = 2;
    uVar3 = 0x1078;
    iVar1 = FUN_1078_0e9c(param_1,2);
    uVar4 = CONCAT22(DAT_1610_0614,DAT_1610_0612);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      if (DAT_1610_0616 != 0) {
        iVar5 = DAT_1610_0616;
        GLOBALUNLOCK();
        uVar3 = 0x10c0;
        FUN_10c0_079a();
      }
      DAT_1610_0616 = iVar1;
      uVar4 = GLOBALLOCK(uVar3,iVar1,iVar5);
      DAT_1610_0618 = param_1;
    }
  }
  DAT_1610_0614 = (undefined2)((ulong)uVar4 >> 0x10);
  DAT_1610_0612 = (undefined2)uVar4;
  return uVar2;
}


