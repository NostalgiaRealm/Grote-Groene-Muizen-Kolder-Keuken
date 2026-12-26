
/* ==== FUN_00440be0 @ 00440be0 ==== 
 * signature: undefined __stdcall FUN_00440be0(undefined4 * param_1, short param_2, undefined4 * param_3, short param_4, short param_5)
 * body: 00440be0-00440c73
 */

void FUN_00440be0(undefined4 *param_1,short param_2,undefined4 *param_3,short param_4,short param_5)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  uVar2 = (uint)param_4;
  uVar6 = (uint)param_2;
  iVar3 = (uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f);
  iVar4 = (uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f);
  if (iVar4 <= iVar3) {
    iVar3 = iVar4;
  }
  sVar5 = (short)iVar3;
  while (0 < param_5) {
    param_5 = param_5 + -1;
    if (0 < sVar5) {
      sVar1 = sVar5;
      do {
        puVar8 = param_3;
        puVar9 = param_1;
        for (uVar7 = (uint)(int)sVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar9 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar9 = puVar9 + 1;
        }
        for (uVar7 = (int)sVar5 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
          puVar8 = (undefined4 *)((int)puVar8 + 1);
          puVar9 = (undefined4 *)((int)puVar9 + 1);
        }
        sVar1 = sVar1 + -1;
      } while (sVar1 != 0);
    }
    param_1 = (undefined4 *)((int)param_1 + uVar6);
    param_3 = (undefined4 *)((int)param_3 + uVar2);
  }
  return;
}


