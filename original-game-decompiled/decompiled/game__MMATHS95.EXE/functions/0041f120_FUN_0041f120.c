
/* ==== FUN_0041f120 @ 0041f120 ==== 
 * signature: uint __stdcall FUN_0041f120(uint * param_1, short param_2)
 * body: 0041f120-0041f1a5
 */

uint FUN_0041f120(uint *param_1,short param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = 0;
  iVar2 = *(int *)*param_1 + param_2 * 0x18;
  if (iVar2 + -4 == 0) {
    uVar3 = 0xffff;
  }
  else if (*(char *)(iVar2 + 0x11) == '\0') {
    piVar1 = (int *)(*DAT_0051a670 + -0x152 + *(short *)(iVar2 + 8) * 0x166);
    if (piVar1 != (int *)0x0) {
      FUN_0041f0a0(piVar1);
      piVar1 = (int *)*param_1;
      *(undefined1 *)(*piVar1 + 0x11 + param_2 * 0x18) = 1;
      return (uint)piVar1 & 0xffff0000;
    }
    return CONCAT22((short)((uint)DAT_0051a670 >> 0x10),0xffff);
  }
  return CONCAT22((short)((uint)(iVar2 + -4) >> 0x10),uVar3);
}


