
/* ==== FUN_004e9520 @ 004e9520 ==== 
 * signature: uint * __stdcall FUN_004e9520(undefined4 * param_1)
 * body: 004e9520-004e958e
 */

uint * FUN_004e9520(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  
  puVar2 = (undefined4 *)FUN_004011d0(*param_1);
  if (puVar2 == (undefined4 *)0x0) {
    return (uint *)0x0;
  }
  piVar1 = (int *)*puVar2;
  if (piVar1 == (int *)0x0) {
    return (uint *)0x0;
  }
  iVar3 = FUN_00431c90(piVar1,0);
  if (iVar3 < 1) {
    return (uint *)0x0;
  }
  puVar4 = FUN_0042f0e0(piVar1,0);
  if (puVar4 == (uint *)0x0) {
    return (uint *)0x0;
  }
  iVar3 = FUN_00410d10(puVar4);
  FUN_00412590(puVar4,iVar3 + 1);
  *(undefined1 *)(*puVar4 + iVar3) = 0;
  return puVar4;
}


