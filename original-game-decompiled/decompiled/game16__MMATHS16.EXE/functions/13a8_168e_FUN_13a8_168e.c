
/* ==== FUN_13a8_168e @ 13a8:168e ==== 
 * signature: undefined __stdcall16far FUN_13a8_168e(void)
 * body: 13a8:168e-13a8:16b6;13a8:16b8-13a8:16be
 */

uint __stdcall16far FUN_13a8_168e(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  undefined2 uVar4;
  
  piVar1 = (int *)*param_1;
  uVar4 = (undefined2)((ulong)piVar1 >> 0x10);
  if (*piVar1 == 0) {
    uVar3 = ((int *)piVar1)[0x1c] | ((int *)piVar1)[0x1b];
    uVar2 = 0;
    if (uVar3 != 0) {
      return CONCAT11((char)(uVar3 >> 8),1);
    }
  }
  else {
    uVar2 = *piVar1 - 1;
  }
  return uVar2 & 0xff00;
}


