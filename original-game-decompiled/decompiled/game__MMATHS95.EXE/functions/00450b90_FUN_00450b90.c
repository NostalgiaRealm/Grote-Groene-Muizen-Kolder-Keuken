
/* ==== FUN_00450b90 @ 00450b90 ==== 
 * signature: int __stdcall FUN_00450b90(uint * param_1, undefined4 * param_2)
 * body: 00450b90-00450bfe
 */

int FUN_00450b90(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  
  uVar2 = *param_1;
  sVar3 = *(short *)(uVar2 + 0x14);
  if (sVar3 < 0) {
    sVar3 = *(short *)(uVar2 + 8);
    FUN_004232b0(param_1,(int)sVar3);
    if (DAT_0051bc2c != 0) {
      return (int)DAT_0051bc2c;
    }
    uVar2 = *param_1;
  }
  else {
    *(undefined2 *)(uVar2 + 0x14) = *(undefined2 *)(uVar2 + 0x1a + sVar3 * 6);
  }
  iVar1 = uVar2 + sVar3 * 6;
  *(undefined4 **)(iVar1 + 0x1c) = param_2;
  *(undefined2 *)(iVar1 + 0x1a) = 0xffff;
  if (*(char *)(uVar2 + 0x18) != '\0') {
    param_2 = (undefined4 *)*param_2;
  }
  *(short *)((int)param_2 + 0x3b6) = sVar3 + 1;
  *(short *)(uVar2 + 0x16) = *(short *)(uVar2 + 0x16) + 1;
  return 0;
}


