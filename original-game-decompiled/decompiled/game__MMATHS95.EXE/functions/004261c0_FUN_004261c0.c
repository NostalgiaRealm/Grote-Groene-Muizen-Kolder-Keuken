
/* ==== FUN_004261c0 @ 004261c0 ==== 
 * signature: uint __stdcall FUN_004261c0(undefined4 * param_1, short param_2)
 * body: 004261c0-00426236
 */

uint FUN_004261c0(undefined4 *param_1,short param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = 0;
  iVar1 = *(int *)*param_1 + param_2 * 0x18;
  iVar3 = iVar1 + -4;
  if (iVar3 == 0) {
    uVar4 = 0xffff;
  }
  else if (*(char *)(iVar1 + 0x11) != '\0') {
    iVar1 = *DAT_0051a670 + -0x152 + *(short *)(iVar1 + 8) * 0x166;
    piVar2 = (int *)0x0;
    if (iVar1 != 0) {
      FUN_0041f0e0(iVar1);
      piVar2 = (int *)*param_1;
      iVar3 = *piVar2 + -4 + param_2 * 0x18;
    }
    *(undefined1 *)(iVar3 + 0x15) = 0;
    return (uint)piVar2 & 0xffff0000;
  }
  return CONCAT22((short)((uint)iVar1 >> 0x10),uVar4);
}


