
/* ==== FUN_004690a0 @ 004690a0 ==== 
 * signature: undefined2 __stdcall FUN_004690a0(undefined4 param_1)
 * body: 004690a0-004690ea
 */

undefined2 FUN_004690a0(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  short sVar4;
  short sVar5;
  
  uVar3 = 0;
  iVar1 = FUN_004654a0();
  if (iVar1 == 0) {
    uVar3 = 0xffce;
  }
  DAT_0050ff88 = param_1;
  sVar4 = 0;
  do {
    sVar5 = sVar4 + 1;
    uVar2 = FUN_00401030(0);
    (&DAT_0050ff90)[sVar4] = 0;
    (&DAT_0050ff68)[sVar4] = uVar2;
    sVar4 = sVar5;
  } while (sVar5 < 8);
  return uVar3;
}


