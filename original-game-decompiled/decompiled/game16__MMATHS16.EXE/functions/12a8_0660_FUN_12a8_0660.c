
/* ==== FUN_12a8_0660 @ 12a8:0660 ==== 
 * signature: undefined __cdecl16far FUN_12a8_0660(void)
 * body: 12a8:0660-12a8:069e;12a8:06a0-12a8:06ec;12a8:06ee-12a8:06f2
 */

int __cdecl16far FUN_12a8_0660(void)

{
  undefined2 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  iVar5 = DAT_1610_0216;
  if ((DAT_1610_0216 < 1) || (DAT_1610_0216 = -1, *(int *)(iVar5 * 2 + 0x6108) != -1)) {
    iVar5 = 2;
    piVar3 = (int *)0x610c;
    do {
      if (*piVar3 == -1) goto LAB_12a8_06a0;
      iVar5 = iVar5 + 1;
      piVar3 = piVar3 + 1;
    } while (piVar3 < (int *)0x6188);
  }
  else {
LAB_12a8_06a0:
    uVar6 = FUN_1080_0870(0x88);
    uVar1 = DAT_1610_1e34;
    iVar2 = (int)((ulong)uVar6 >> 0x10);
    iVar4 = iVar5 * 4;
    *(undefined2 *)(iVar4 + 0x6288) = (int)uVar6;
    *(int *)(iVar4 + 0x628a) = iVar2;
    if (iVar2 != 0 || *(int *)(iVar4 + 0x6288) != 0) {
      *(undefined2 *)(iVar5 * 2 + 0x6108) = 0;
      *(undefined4 *)(iVar5 * 4 + 0x6188) = 0xffffffff;
      return iVar5;
    }
  }
  return -1;
}


