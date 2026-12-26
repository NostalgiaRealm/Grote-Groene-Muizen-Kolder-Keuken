
/* ==== FUN_0042fa60 @ 0042fa60 ==== 
 * signature: undefined __stdcall FUN_0042fa60(short param_1, short param_2)
 * body: 0042fa60-0042fbe3
 */

void FUN_0042fa60(short param_1,short param_2)

{
  int iVar1;
  short sVar2;
  undefined4 uVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  ushort uVar7;
  undefined4 *puVar8;
  
  iVar1 = param_1 * 0x18;
  FUN_004232b0(*(uint **)(*DAT_0051a670 + -0x14a +
                         *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166),(int)param_2);
  if (DAT_0051bc2c != 0) {
    DAT_005125be = DAT_0051bc2c;
  }
  if (DAT_005125be == 0) {
    sVar2 = *(short *)(*DAT_0051a670 + 0xe + *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166);
    sVar5 = sVar2;
    if (param_2 < sVar2) {
      do {
        sVar6 = sVar5 + -1;
        uVar3 = FUN_00401000(param_1,sVar5);
        FUN_0042a410(uVar3);
        sVar5 = sVar6;
      } while (param_2 < sVar6);
      *(int *)(**(int **)(*DAT_0051a670 + -0x14a +
                         *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166) + 8) = param_2 + 1;
      FUN_004f4020(*(uint **)(*DAT_0051a670 + -0x14a +
                             *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166));
    }
    FUN_0042fc40(param_1,param_2);
    if ((short)(sVar2 + 1) <= param_2) {
      uVar7 = (param_2 - (sVar2 + 1)) + 1;
      puVar8 = (undefined4 *)
               (**(int **)(*DAT_0051a670 + -0x14a +
                          *(short *)(*(int *)*DAT_005125f0 + 8 + iVar1) * 0x166) + 0x1e + sVar2 * 2)
      ;
      for (uVar4 = (uint)(uVar7 >> 1); uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar8 = 0;
        puVar8 = puVar8 + 1;
      }
      for (uVar4 = (uint)((uVar7 & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined2 *)puVar8 = 0;
        puVar8 = (undefined4 *)((int)puVar8 + 2);
      }
    }
  }
  return;
}


