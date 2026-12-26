
/* ==== SMACKBUFFERCOPYPALETTE @ 1000:1ed0 ==== 
 * signature: undefined __stdcall16far SMACKBUFFERCOPYPALETTE(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1000:1ed0-1000:206b
 */

void __stdcall16far SMACKBUFFERCOPYPALETTE(int param_1,long param_2,long param_3)

{
  undefined1 uVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined4 *puVar8;
  ulong uVar9;
  int local_10;
  undefined1 *local_e;
  int local_c;
  undefined4 *puVar7;
  undefined4 *puVar10;
  
  if (param_3 != 0) {
    if (param_2 != 0) {
      if (param_1 != 0) {
        local_c = *(int *)((int)param_3 + 0x448);
        uVar6 = (ulong)*(uint *)((int)param_3 + 0x44a);
        if (*(int *)((int)param_2 + 0x45a) == 0 && *(int *)((int)param_2 + 0x458) == 0) {
          FUN_1000_3de0();
        }
        local_10 = 0;
        local_e = (undefined1 *)((int)param_3 + 0x3c);
        do {
          uVar1 = GETNEARESTPALETTEINDEX();
          local_10 = local_10 + 1;
          *local_e = uVar1;
          local_e = local_e + 1;
        } while (local_10 < 0x100);
        uVar9 = 0;
        if (0 < *(int *)((int)param_3 + 0x14)) {
          do {
            iVar2 = (int)uVar9;
            uVar4 = (uint)uVar6;
            FUN_1000_01ac(CONCAT22(uVar4,local_c),
                          CONCAT22(*(undefined2 *)((int)param_3 + 0x12),
                                   *(undefined2 *)((int)param_3 + 0x10)),
                          (undefined1 *)CONCAT22(param_3._2_2_,(undefined1 *)((int)param_3 + 0x3c)))
            ;
            uVar9 = (ulong)(iVar2 + 1);
            local_c = FUN_1000_02b7();
            uVar6 = (ulong)uVar4;
          } while ((int)uVar9 < *(int *)((int)param_3 + 0x14));
        }
      }
      puVar7 = (undefined4 *)(ulong)((int)param_2 + 0x3c);
      puVar10 = (undefined4 *)(ulong)((int)param_3 + 0x3c);
      for (lVar3 = 0x100; lVar3 != 0; lVar3 = lVar3 + -1) {
        *puVar10 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar10 = puVar10 + 1;
      }
      for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
        puVar8 = (undefined4 *)puVar10;
        puVar10 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar8 + 1));
        puVar5 = (undefined4 *)puVar7;
        puVar7 = (undefined4 *)ZEXT24((undefined1 *)((int)puVar5 + 1));
        *(undefined1 *)puVar8 = *(undefined1 *)puVar5;
      }
      if (*(int *)((int)param_3 + 0x45a) != 0 || *(int *)((int)param_3 + 0x458) != 0) {
        DELETEOBJECT();
        *(undefined2 *)((int)param_3 + 0x458) = 0;
        *(undefined2 *)((int)param_3 + 0x45a) = 0;
      }
    }
  }
  return;
}


