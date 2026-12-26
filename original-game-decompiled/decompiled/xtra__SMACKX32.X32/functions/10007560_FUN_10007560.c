
/* ==== FUN_10007560 @ 10007560 ==== 
 * signature: undefined __cdecl FUN_10007560(int * param_1, HGLOBAL param_2)
 * body: 10007560-10007629
 */

void __cdecl FUN_10007560(int *param_1,HGLOBAL param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  
  puVar3 = GlobalLock(param_2);
  if (puVar3 != (undefined4 *)0x0) {
    iVar10 = param_1[5] * param_1[6];
    *puVar3 = 0x28;
    puVar3[1] = param_1[4];
    puVar3[2] = param_1[5];
    *(undefined2 *)(puVar3 + 3) = 1;
    *(undefined2 *)((int)puVar3 + 0xe) = 8;
    puVar3[4] = 0;
    iVar8 = 0x400;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0x100;
    puVar3[9] = 0;
    piVar6 = param_1 + 0xf;
    puVar3 = puVar3 + 10;
    do {
      iVar2 = *piVar6;
      puVar4 = (undefined4 *)((int)puVar3 + 1);
      piVar6 = (int *)((int)piVar6 + 1);
      iVar8 = iVar8 + -1;
      *(char *)puVar3 = (char)iVar2;
      puVar3 = puVar4;
    } while (iVar8 != 0);
    puVar7 = (undefined1 *)param_1[0x112];
    if (*param_1 == 0) {
      uVar5 = 0;
      puVar11 = (undefined1 *)((iVar10 - param_1[6]) + (int)puVar4);
      if (param_1[5] != 0) {
        do {
          uVar9 = 0;
          puVar12 = puVar11;
          if (param_1[6] != 0) {
            do {
              uVar1 = *puVar7;
              puVar11 = puVar12 + 1;
              puVar7 = puVar7 + 1;
              uVar9 = uVar9 + 1;
              *puVar12 = uVar1;
              puVar12 = puVar11;
            } while (uVar9 < (uint)param_1[6]);
          }
          uVar5 = uVar5 + 1;
          puVar11 = puVar11 + param_1[6] * -2;
        } while (uVar5 < (uint)param_1[5]);
      }
    }
    else {
      for (; iVar10 != 0; iVar10 = iVar10 + -1) {
        uVar1 = *puVar7;
        puVar7 = puVar7 + 1;
        *(undefined1 *)puVar4 = uVar1;
        puVar4 = (undefined4 *)((int)puVar4 + 1);
      }
    }
    GlobalUnlock(param_2);
  }
  return;
}


