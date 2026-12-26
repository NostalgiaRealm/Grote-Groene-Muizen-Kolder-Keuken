
/* ==== FUN_13a8_139a @ 13a8:139a ==== 
 * signature: undefined __stdcall16far FUN_13a8_139a(void)
 * body: 13a8:139a-13a8:13b8;13a8:13ba-13a8:13ca;13a8:13cc-13a8:13d9
 */

uint __stdcall16far FUN_13a8_139a(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined2 uVar4;
  
  piVar1 = (int *)*param_1;
  uVar4 = (undefined2)((ulong)piVar1 >> 0x10);
  piVar3 = (int *)piVar1;
  if (*piVar1 == 0) {
    uVar2 = 0;
    if ((piVar3[0x1e] | piVar3[0x1d]) != 0) {
      return CONCAT11((char)((uint)(piVar3[0x1e] | piVar3[0x1d]) >> 8),1);
    }
  }
  else {
    uVar2 = *piVar1 - 1;
    if (uVar2 == 0) {
      return (uint)(*(char *)((int)piVar3 + 0xb) == '\0');
    }
  }
  return uVar2 & 0xff00;
}


