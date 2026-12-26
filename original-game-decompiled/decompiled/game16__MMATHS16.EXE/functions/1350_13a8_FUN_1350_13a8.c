
/* ==== FUN_1350_13a8 @ 1350:13a8 ==== 
 * signature: undefined __stdcall16far FUN_1350_13a8(void)
 * body: 1350:13a8-1350:143a
 */

void __stdcall16far
FUN_1350_13a8(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_1008_1896(param_1);
  iVar1 = FUN_1078_0e9c((iVar1 / 4 + 2) * 8,0,2);
  if (iVar1 != 0) {
    uVar4 = GLOBALLOCK(0x1078,iVar1);
    uVar3 = 0x1600;
    iVar2 = FUN_1600_6919(uVar4,param_1,param_2,param_3,param_4);
    if (iVar2 != 0) {
      uVar3 = 0x1200;
      FUN_1200_175c(uVar4,iVar2);
    }
    GLOBALUNLOCK(uVar3,iVar1);
    FUN_10c0_079a(iVar1);
  }
  return;
}


