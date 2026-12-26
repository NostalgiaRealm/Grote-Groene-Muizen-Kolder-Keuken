
/* ==== FUN_13a8_144e @ 13a8:144e ==== 
 * signature: undefined __stdcall16far FUN_13a8_144e(void)
 * body: 13a8:144e-13a8:1478;13a8:147a-13a8:148a
 */

uint __stdcall16far FUN_13a8_144e(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined2 uVar5;
  
  piVar1 = (int *)*param_1;
  uVar5 = (undefined2)((ulong)piVar1 >> 0x10);
  piVar4 = (int *)piVar1;
  if (*piVar1 == 0) {
    uVar3 = piVar4[0x2a] | piVar4[0x29];
  }
  else {
    iVar2 = *piVar1 + -1;
    if (iVar2 != 0) goto LAB_13a8_1472;
    uVar3 = piVar4[0x23] | piVar4[0x22];
  }
  iVar2 = 0;
  if (uVar3 != 0) {
    return uVar3 & 0xff00;
  }
LAB_13a8_1472:
  return CONCAT11((char)((uint)iVar2 >> 8),1);
}


