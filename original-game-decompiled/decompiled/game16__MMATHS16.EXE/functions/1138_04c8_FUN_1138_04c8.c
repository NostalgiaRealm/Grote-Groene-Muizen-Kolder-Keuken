
/* ==== FUN_1138_04c8 @ 1138:04c8 ==== 
 * signature: undefined __stdcall16far FUN_1138_04c8(void)
 * body: 1138:04c8-1138:051c;1138:051e-1138:0590;1138:0592-1138:05d2
 */

void __stdcall16far FUN_1138_04c8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined2 *puVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined2 *puVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  undefined2 uStack_4;
  
  puVar3 = (undefined4 *)*param_2;
  uVar11 = *(undefined2 *)((int)(undefined4 *)param_2 + 2);
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined2 *)*param_1;
  uVar12 = *(undefined2 *)((int)(undefined4 *)param_1 + 2);
  puVar6 = (undefined4 *)puVar3;
  puVar7 = (undefined2 *)puVar4;
  *(undefined4 *)(puVar7 + 1) = *(undefined4 *)((int)puVar6 + 2);
  *(undefined4 *)(puVar7 + 3) = *(undefined4 *)((int)puVar6 + 6);
  uVar11 = (undefined2)((ulong)puVar3 >> 0x10);
  if (*(int *)((int)puVar6 + 10) == *(int *)&DAT_1610_080c) {
    FUN_1010_0692(param_1);
  }
  else {
    uStack_4 = (undefined2)((ulong)puVar4 >> 0x10);
    if (*(int *)((int)puVar6 + 10) == *(int *)&DAT_1610_080e) {
      FUN_1010_0692(param_1);
      *puVar4 = 0xe;
      cVar5 = FUN_10c0_0324(0x10,param_1);
      if (cVar5 != '\0') {
        puVar3 = (undefined4 *)*param_1;
        uVar12 = *(undefined2 *)((int)(undefined4 *)param_1 + 2);
        puVar9 = (undefined4 *)puVar3;
        for (iVar8 = 4; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar2 = puVar9;
          puVar9 = puVar9 + 1;
          puVar1 = puVar6;
          puVar6 = puVar6 + 1;
          *puVar2 = *puVar1;
        }
        if (*(long *)((int)*param_1 + 0xc) != 0) {
          FUN_1088_0bdc((undefined4 *)puVar3 + 3,uVar12);
        }
      }
    }
    else {
      uVar12 = 0x1010;
      FUN_1010_0692(param_1);
      if (puVar7[5] == *(int *)&DAT_1610_080c) {
        uVar12 = 0x10f0;
        FUN_10f0_0236(param_1);
      }
      COMBINERGN(uVar12,5,*(undefined2 *)((int)puVar6 + 10),*(undefined2 *)((int)puVar6 + 10));
    }
  }
  return;
}


