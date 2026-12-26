
/* ==== FUN_10b8_05e8 @ 10b8:05e8 ==== 
 * signature: undefined __stdcall16far FUN_10b8_05e8(void)
 * body: 10b8:05e8-10b8:063a;10b8:063c-10b8:0679
 */

void __stdcall16far FUN_10b8_05e8(int *param_1)

{
  byte *pbVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined2 uVar8;
  bool bVar9;
  bool bVar10;
  
  pbVar1 = (byte *)((int)*(undefined4 *)&DAT_1610_07f2 + 0xe2);
  *pbVar1 = *pbVar1 | 1;
  iVar4 = FUN_1138_0646(param_1,0);
  if (iVar4 != 0) {
    piVar6 = *(int **)(undefined4 *)&DAT_1610_2950;
    uVar7 = *(undefined2 *)((int)(undefined4 *)&DAT_1610_2950 + 2);
    uVar8 = (undefined2)((ulong)param_1 >> 0x10);
    piVar5 = (int *)param_1;
    iVar4 = 4;
    bVar9 = true;
    do {
      if (iVar4 == 0) break;
      iVar4 = iVar4 + -1;
      piVar3 = piVar6;
      piVar6 = piVar6 + 1;
      piVar2 = piVar5;
      piVar5 = piVar5 + 1;
      bVar9 = *piVar2 == *piVar3;
    } while (bVar9);
    bVar10 = false;
    if (bVar9) {
      bVar10 = iVar4 == 0;
      do {
        if (iVar4 == 0) break;
        iVar4 = iVar4 + -1;
        piVar3 = piVar6;
        piVar6 = (int *)((int)piVar6 + 1);
        piVar2 = piVar5;
        piVar5 = (int *)((int)piVar5 + 1);
        bVar10 = (char)*piVar2 == (char)*piVar3;
      } while (bVar10);
    }
    if ((bVar10) ||
       ((*(int *)((int)*(undefined4 *)&DAT_1610_2944 + 0x38) == 10 &&
        (*(int *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x104) == 2)))) {
      *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x104) = 0;
    }
    else {
      *(undefined2 *)((int)*(undefined4 *)&DAT_1610_07f2 + 0x104) = 2;
    }
  }
  uVar7 = (undefined2)((ulong)*(undefined4 *)&DAT_1610_07f2 >> 0x10);
  iVar4 = (int)*(undefined4 *)&DAT_1610_07f2;
  if (*(int *)(iVar4 + 0x104) != *(int *)(iVar4 + 0x106)) {
    *(byte *)(iVar4 + 0x40) = *(byte *)(iVar4 + 0x40) | 1;
  }
  return;
}


