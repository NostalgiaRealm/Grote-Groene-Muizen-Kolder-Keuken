
/* ==== FUN_1418_16de @ 1418:16de ==== 
 * signature: undefined __stdcall16far FUN_1418_16de(void)
 * body: 1418:16de-1418:17c7
 */

undefined2 __stdcall16far FUN_1418_16de(undefined4 param_1)

{
  undefined1 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 *puVar8;
  
  iVar2 = *(int *)((int)param_1 + 6);
  iVar7 = iVar2 + 1;
  puVar8 = (undefined2 *)FUN_1138_0044();
  if (puVar8 == (undefined2 *)0x0) {
    uVar6 = 0;
  }
  else {
    puVar3 = (undefined2 *)*puVar8;
    uVar6 = ((undefined2 *)puVar8)[1];
    *puVar3 = 0x300;
    puVar3[1] = iVar7;
    if (iVar7 != 0) {
      iVar4 = (int)param_1 + 10;
      puVar5 = (undefined1 *)((int)puVar3 + iVar2 * 4 + 7);
      do {
        *puVar5 = 0;
        puVar5[-3] = *(undefined1 *)(iVar4 + 1);
        puVar5[-2] = *(undefined1 *)(iVar4 + 3);
        puVar1 = (undefined1 *)(iVar4 + 5);
        iVar4 = iVar4 + 8;
        puVar5[-1] = *puVar1;
        puVar5 = puVar5 + -4;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
    }
    uVar6 = CREATEPALETTE(0x1138,puVar3);
    FUN_1130_0c7c(puVar8);
  }
  return uVar6;
}


