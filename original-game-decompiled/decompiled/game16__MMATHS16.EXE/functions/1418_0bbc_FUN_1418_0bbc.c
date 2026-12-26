
/* ==== FUN_1418_0bbc @ 1418:0bbc ==== 
 * signature: undefined __stdcall16far FUN_1418_0bbc(void)
 * body: 1418:0bbc-1418:0bd0;1418:0bd2-1418:0bf6;1418:0bf8-1418:0c1c;1418:0c1e-1418:0c24
 */

undefined2 __stdcall16far FUN_1418_0bbc(undefined4 param_1)

{
  uint uVar1;
  ulong uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar1 = *(uint *)(iVar3 + 0xe);
  if (8 < uVar1) {
    return 0;
  }
  if (uVar1 < 5) {
    if (uVar1 < 2) {
      uVar2 = 2;
    }
    else if ((*(long *)(iVar3 + 0x20) == 0) || (uVar2 = *(ulong *)(iVar3 + 0x20), 0x10 < uVar2)) {
      return 0x10;
    }
  }
  else if ((*(long *)(iVar3 + 0x20) == 0) || (uVar2 = *(ulong *)(iVar3 + 0x20), 0x100 < uVar2)) {
    return 0x100;
  }
  return (int)uVar2;
}


