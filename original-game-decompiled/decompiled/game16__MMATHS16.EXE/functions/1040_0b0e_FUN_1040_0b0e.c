
/* ==== FUN_1040_0b0e @ 1040:0b0e ==== 
 * signature: undefined __stdcall16far FUN_1040_0b0e(void)
 * body: 1040:0b0e-1040:0b58;1040:0b5a-1040:0bbd;1040:0bc0-1040:0bca;1040:0bcc-1040:0c16;1040:0c18-1040:0c46
 */

void __stdcall16far FUN_1040_0b0e(int *param_1,undefined2 param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  byte bVar5;
  
  piVar1 = (int *)*param_1;
  iVar2 = param_1[1];
  uVar3 = param_1[4];
  if (uVar3 == 0x13) {
    (param_1 + 0xd)[0] = 0;
    (param_1 + 0xd)[1] = 0;
    if ((*(byte *)((int)piVar1 + 0xd) & 8) != 0) {
      if ((*(byte *)(piVar1 + 6) & 0x14) != 0) {
        return;
      }
      if (piVar1[1] == 0 && *piVar1 == 0) {
        bVar5 = 0;
      }
      else {
        bVar5 = *(byte *)((int)**(undefined4 **)piVar1 + 0xc) & 0xc;
      }
      if (bVar5 == 4) {
        return;
      }
    }
    (param_1 + 0xd)[0] = 1;
    (param_1 + 0xd)[1] = 0;
    return;
  }
  if (0x13 < uVar3) {
    return;
  }
  cVar4 = (char)uVar3;
  if (cVar4 == '\b') {
    if ((*(byte *)((int)piVar1 + 0xd) & 8) == 0) {
      FUN_1080_09a6();
      if (DAT_1610_2d6a == 0) {
        *(byte *)((int)piVar1 + 0xd) = *(byte *)((int)piVar1 + 0xd) | 8;
      }
    }
    else {
      DAT_1610_2d6a = 0;
    }
    *(long *)(param_1 + 0xd) = (long)DAT_1610_2d6a;
    if ((*(byte *)((int)piVar1 + 0xd) & 8) == 0) {
      return;
    }
    if ((char)piVar1[7] == '\0') {
      return;
    }
    if (*(long *)(param_1 + 5) == 1) {
      *(byte *)(piVar1 + 6) = *(byte *)(piVar1 + 6) | 0x10;
    }
    FUN_1010_0256(*(undefined4 *)(param_1 + 2),piVar1,iVar2);
    return;
  }
  if (cVar4 == '\t') {
    FUN_1080_09a6();
    return;
  }
  if (cVar4 != '\x12') {
    return;
  }
  if ((*(byte *)((int)piVar1 + 0xd) & 8) == 0) {
    return;
  }
  FUN_1010_03a8(param_1[5],*(undefined4 *)(param_1 + 2),piVar1,iVar2);
  return;
}


