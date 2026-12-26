
/* ==== FUN_1568_08d4 @ 1568:08d4 ==== 
 * signature: undefined __stdcall16far FUN_1568_08d4(void)
 * body: 1568:08d4-1568:08e8;1568:08ea-1568:08f4;1568:08f6-1568:0908;1568:090a-1568:0920
 */

uint __stdcall16far FUN_1568_08d4(ulong *param_1,int param_2)

{
  uint in_AX;
  ulong uVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
  iVar2 = (int)DAT_1610_29f8;
  if (*(char *)(iVar2 + 0x16fb) != '\0') {
    if (param_2 == 1) {
      uVar1 = *param_1;
      *(ulong *)(iVar2 + 0x64c) = uVar1;
    }
    else {
      uVar1 = (ulong)(param_2 - 2U);
      if (param_2 - 2U == 0) {
        uVar1 = *param_1;
        *(ulong *)(iVar2 + 0x650) = uVar1;
      }
    }
    return (uint)CONCAT31((int3)(uVar1 >> 8),1);
  }
  return in_AX & 0xff00;
}


