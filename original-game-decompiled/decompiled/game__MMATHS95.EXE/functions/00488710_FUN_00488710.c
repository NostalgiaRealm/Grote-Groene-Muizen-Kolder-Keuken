
/* ==== FUN_00488710 @ 00488710 ==== 
 * signature: int __stdcall FUN_00488710(uint param_1)
 * body: 00488710-00488793
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00488710(uint param_1)

{
  HGLOBAL hMem;
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = 1;
  if (_DAT_00518e18 < param_1) {
    hMem = FUN_00412910(2,param_1);
    if (hMem == (HGLOBAL)0x0) {
      iVar3 = 0;
    }
    else {
      if (DAT_00518e14 != (HGLOBAL)0x0) {
        GlobalUnlock(DAT_00518e14);
        FUN_0041f1b0(DAT_00518e14);
      }
      DAT_00518e14 = hMem;
      DAT_00518e10 = GlobalLock(hMem);
      _DAT_00518e18 = param_1;
    }
  }
  uVar2 = _DAT_00518e18;
  if (iVar3 != 0) {
    puVar4 = DAT_00518e10;
    for (uVar1 = _DAT_00518e18 >> 2 & 0x3fff; uVar1 != 0; uVar1 = uVar1 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  return iVar3;
}


