
/* ==== FUN_15d0_1140 @ 15d0:1140 ==== 
 * signature: undefined __cdecl16far FUN_15d0_1140(void)
 * body: 15d0:1140-15d0:1170;15d0:1172-15d0:118c;15d0:118e-15d0:11dc;15d0:11de-15d0:12a2;15d0:12a4-15d0:1328;15d0:132a-15d0:1365
 */

uint __cdecl16far
FUN_15d0_1140(int *param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4,
             undefined4 *param_5)

{
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  undefined2 uVar9;
  bool bVar10;
  long lVar11;
  undefined4 uVar12;
  undefined2 local_16;
  undefined2 local_14;
  int local_12;
  int local_10;
  
  puVar1 = (undefined2 *)((int)*param_4 + 0x14);
  lVar11 = (*(code *)*puVar1)();
  uVar4 = (uint)lVar11;
  if (lVar11 == 0) {
    uVar9 = (undefined2)((ulong)param_1 >> 0x10);
    if ((local_12 == -1) && (local_10 == -1)) {
      ((int *)param_1)[1] = 0;
      *param_1 = 0;
      return 0;
    }
    puVar1 = (undefined2 *)((int)*param_4 + 0x14);
    uVar12 = (*(code *)*puVar1)();
    uVar4 = (uint)uVar12;
    uVar6 = (uint)((ulong)uVar12 >> 0x10) | uVar4;
    if (uVar6 == 0) {
      iVar2 = FUN_15d0_0de2((undefined4 *)param_5,param_5._2_2_,param_2,param_3,local_16,local_14);
      if (uVar6 == 0 && iVar2 == 0) {
        return 2;
      }
      puVar1 = (undefined2 *)((int)*param_4 + 0x14);
      lVar11 = (*(code *)*puVar1)();
      uVar4 = (uint)lVar11;
      if (lVar11 == 0) {
        piVar8 = (int *)*(undefined2 *)(iVar2 + 0x18);
        iVar5 = *(int *)(iVar2 + 0x1a);
        iVar7 = iVar5;
        do {
          if ((local_10 == 0) && (local_12 == 0)) {
            iVar5 = *(int *)(iVar2 + 0x16) + -1;
            FUN_1600_a2fe(0,0,iVar5,iVar5 >> 0xf,*(undefined2 *)(iVar2 + 0x18),
                          *(undefined2 *)(iVar2 + 0x1a));
            *param_1 = iVar2;
            ((int *)param_1)[1] = uVar6;
            return 0;
          }
          iVar3 = FUN_15c0_09b0(param_2,param_3,*piVar8,piVar8[1]);
          *piVar8 = iVar3;
          piVar8[1] = iVar7;
          if (iVar7 == 0 && *piVar8 == 0) {
            return 0x14;
          }
          if ((char)piVar8[5] == '\x01') {
            uVar4 = FUN_15d0_1140(piVar8 + 2,iVar5,param_2,param_3,(undefined4 *)param_4,
                                  param_4._2_2_,(undefined4 *)param_5,param_5._2_2_);
            bVar10 = iVar7 != 0;
            iVar7 = 0;
            if (bVar10 || uVar4 != 0) {
              return uVar4;
            }
          }
          else if (4 < (uint)piVar8[4]) {
            puVar1 = (undefined2 *)((int)*param_5 + 0xc);
            uVar12 = (*(code *)*puVar1)(0x15c0,(undefined4 *)param_5,param_5._2_2_,piVar8[4],0);
            iVar7 = (int)((ulong)uVar12 >> 0x10);
            piVar8[2] = (int)uVar12;
            piVar8[3] = iVar7;
            if (iVar7 == 0 && piVar8[2] == 0) {
              return 2;
            }
            puVar1 = (undefined2 *)((int)*param_4 + 0x14);
            lVar11 = (*(code *)*puVar1)(0x15c0,(undefined4 *)param_4,param_4._2_2_,piVar8[2],
                                        piVar8[3],piVar8[4],0);
            iVar7 = 0;
            if (lVar11 != 0) {
              return (uint)lVar11;
            }
          }
          *(int *)(iVar2 + 0x16) = *(int *)(iVar2 + 0x16) + 1;
          piVar8 = piVar8 + 6;
          bVar10 = local_12 == 0;
          local_12 = local_12 + -1;
          local_10 = local_10 - (uint)bVar10;
        } while( true );
      }
    }
  }
  return uVar4;
}


