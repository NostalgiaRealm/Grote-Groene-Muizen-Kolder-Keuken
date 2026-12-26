
/* ==== FUN_0044e1f0 @ 0044e1f0 ==== 
 * signature: undefined __stdcall FUN_0044e1f0(int * param_1)
 * body: 0044e1f0-0044e279
 */

void FUN_0044e1f0(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  short sVar6;
  short sVar7;
  
  uVar4 = FUN_00402540(*param_1);
  sVar7 = (short)((ulonglong)uVar4 / 6);
  sVar6 = sVar7 + -1;
  FUN_00440f80(param_1,(int)(short)(sVar7 * 8 + 8));
  uVar5 = FUN_00414730();
  if ((short)uVar5 == 0) {
    iVar3 = *(int *)*param_1;
    for (sVar7 = sVar6; -1 < sVar7; sVar7 = sVar7 + -1) {
      iVar1 = iVar3 + sVar7 * 8;
      puVar2 = (undefined4 *)(iVar3 + sVar7 * 6);
      *(undefined4 *)(iVar1 + 10) = *puVar2;
      *(undefined2 *)(iVar1 + 0xe) = *(undefined2 *)(puVar2 + 1);
    }
    sVar7 = 0;
    if (-1 < sVar6) {
      do {
        *(short *)(iVar3 + 8 + sVar7 * 8) = sVar7;
        sVar7 = sVar7 + 1;
      } while (sVar7 <= sVar6);
    }
    *(undefined2 *)(iVar3 + 4) = 0;
    *(short *)(iVar3 + 6) = sVar6;
  }
  return;
}


