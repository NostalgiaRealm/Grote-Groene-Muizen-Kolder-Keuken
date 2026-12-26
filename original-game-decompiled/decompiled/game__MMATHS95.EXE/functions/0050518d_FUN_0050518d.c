
/* ==== FUN_0050518d @ 0050518d ==== 
 * signature: undefined4 __cdecl FUN_0050518d(int param_1)
 * body: 0050518d-005051f1
 */

undefined4 __cdecl FUN_0050518d(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = -1;
  uVar1 = param_1 + 0x1003U & 0xfffff000;
  iVar3 = 0;
  piVar5 = &DAT_00515608;
  do {
    if (uVar1 <= (uint)(*piVar5 - piVar5[-1])) {
      uVar2 = FUN_00505276(iVar3,uVar1);
      return uVar2;
    }
    if ((iVar4 == -1) && (piVar5[-2] == 0)) {
      iVar4 = iVar3;
    }
    piVar5 = piVar5 + 3;
    iVar3 = iVar3 + 1;
  } while (piVar5 < &DAT_00515908);
  if (iVar4 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_005051f2(iVar4,uVar1);
  }
  return uVar2;
}


