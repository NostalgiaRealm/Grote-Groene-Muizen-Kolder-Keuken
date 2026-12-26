
/* ==== FUN_14f8_42b6 @ 14f8:42b6 ==== 
 * signature: undefined __stdcall16far FUN_14f8_42b6(void)
 * body: 14f8:42b6-14f8:4369
 */

void __stdcall16far FUN_14f8_42b6(char param_1,char param_2,undefined4 *param_3,undefined2 param_4)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  if ((param_2 != '\0') || ((*(byte *)((int)*param_3 + 0x26) & 4) != 0)) {
    if (param_1 != '\0') {
      *(undefined4 *)((int)*param_3 + 0x20) = 0xffffffff;
      *(undefined4 *)((int)*param_3 + 0x1c) = 0xffffffff;
    }
    pbVar1 = (byte *)((int)*param_3 + 0x26);
    *pbVar1 = *pbVar1 & 0xfb;
  }
  uVar5 = (undefined2)((ulong)*param_3 >> 0x10);
  iVar4 = (int)*param_3;
  iVar3 = iVar4 + 0x60;
  if (0 < *(long *)(iVar4 + 8)) {
    iVar2 = (int)*(long *)(iVar4 + 8);
    iVar4 = *(int *)(iVar4 + 10) + -1 + (uint)(iVar2 != 0);
    do {
      if ((param_2 != '\0') || ((*(byte *)(iVar3 + 8) & 4) != 0)) {
        if (param_1 != '\0') {
          *(undefined4 *)(iVar3 + 4) = 0xffffffff;
        }
        *(byte *)(iVar3 + 8) = *(byte *)(iVar3 + 8) & 0xfb;
      }
      iVar3 = iVar3 + 0xc;
      iVar2 = iVar2 + -1;
    } while ((iVar2 != 0) || (iVar4 = iVar4 + -1, -1 < iVar4));
  }
  return;
}


