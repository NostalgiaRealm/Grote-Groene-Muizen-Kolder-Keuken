
/* ==== switchD_1008:30d5::caseD_28 @ 1008:1616 ==== 
 * signature: undefined __cdecl16far caseD_28(void)
 * body: 1008:1616-1008:1816
 */

void __cdecl16far
switchD_1008:30d5::caseD_28(uint param_1,uint param_2,int param_3,uint param_4,code *param_5)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *extraout_DX;
  undefined1 *extraout_DX_00;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined2 unaff_SS;
  bool bVar10;
  uint uStack_1a;
  uint uStack_18;
  uint uStack_16;
  uint uVar11;
  uint uVar12;
  uint uStack_12;
  uint uStack_10;
  uint uStack_e;
  uint uStack_c;
  
  if ((param_4 != 0) && (uStack_c = param_2, uVar7 = param_1, iVar4 = param_3, param_3 != 0)) {
    do {
      uStack_e = uVar7;
      iVar4 = iVar4 + -1;
      if (iVar4 == 0) {
        return;
      }
      uVar7 = uStack_e + param_4;
      uVar8 = uStack_c + (-(uint)CARRY2(uStack_e,param_4) & 0xd0);
      uStack_12 = uVar7;
      uStack_10 = uVar8;
      iVar3 = (*param_5)();
      uStack_c = uVar8;
    } while (-1 < iVar3);
    uVar7 = param_3 - 1;
    iVar4 = 0;
    do {
      uVar7 = uVar7 >> 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0 && uVar7 != 0);
    if ((int)((ulong)(uint)-iVar4 * 8 >> 0x10) == 0) {
      uStack_c = 0x1677;
      uVar7 = FUN_1008_31b6();
      if ((uint)((ulong)(uint)-iVar4 * 8) <= uVar7) {
        puVar9 = &stack0xfff6;
        lVar1 = (ulong)(param_3 - 1) * (ulong)param_4 + (ulong)param_1;
        uStack_e = (uint)lVar1;
        uStack_c = (int)((ulong)lVar1 >> 0x10) * 0x1000 + param_2;
        uStack_10 = param_2;
        uStack_12 = param_1;
LAB_1008_16a9:
        if (puVar9 <= &uStack_12) {
          return;
        }
LAB_1008_16ad:
        if ((uStack_10 < uStack_c) || ((uStack_10 == uStack_c && (uStack_12 < uStack_e)))) {
          uStack_16 = uStack_e;
          uVar6 = uStack_e + *(uint *)(puVar9 + 0x14);
          uVar5 = uStack_c + (-(uint)CARRY2(uStack_e,*(uint *)(puVar9 + 0x14)) & 0xd0);
          uVar7 = uStack_10;
          uVar8 = uStack_12;
          uStack_1a = uStack_12;
          uStack_18 = uStack_10;
          uVar11 = uStack_c;
          do {
            while( true ) {
              bVar10 = CARRY2(uVar8,*(uint *)(puVar9 + 0x14));
              uVar8 = uVar8 + *(uint *)(puVar9 + 0x14);
              uVar7 = uVar7 + (-(uint)bVar10 & 0xd0);
              uVar2 = uStack_16;
              if ((uVar8 == uStack_e) && (uVar7 == uStack_c)) break;
              iVar4 = (**(code **)(puVar9 + 0x16))();
              if (0 < iVar4) break;
              if (iVar4 != 0) {
                uStack_1a = uVar8;
                uStack_18 = uVar7;
              }
            }
            do {
              uVar12 = uVar11;
              uStack_16 = uVar2;
              bVar10 = uVar6 < *(uint *)(puVar9 + 0x14);
              uVar6 = uVar6 - *(uint *)(puVar9 + 0x14);
              uVar5 = uVar5 - (-(uint)bVar10 & 0xd0);
              iVar4 = (**(code **)(puVar9 + 0x16))();
              if (0 < iVar4) break;
              uVar2 = uVar6;
              uVar11 = uVar5;
            } while (((iVar4 != 0) || (uVar2 = uStack_16, uVar11 = uVar12, uVar6 != uStack_12)) ||
                    (uVar5 != uStack_10));
            if ((uVar5 < uVar7) || ((uVar5 == uVar7 && (uVar6 <= uVar8)))) goto LAB_1008_1784;
            FUN_1008_1817();
            uStack_1a = uVar8;
            uStack_18 = uVar7;
            uVar11 = uVar5;
            uStack_16 = uVar6;
            puVar9 = extraout_DX;
          } while( true );
        }
        goto LAB_1008_16a9;
      }
    }
    uStack_c = 0x16a7;
    FUN_1008_317c();
  }
  return;
LAB_1008_1784:
  FUN_1008_1817(uVar8);
  uVar8 = ((uStack_c - (-(uint)(uStack_e < uStack_16) & 0xd0)) - uVar12) +
          (-(uint)CARRY2(uStack_e - uStack_16,uStack_12) & 0xd0) + uStack_10;
  uVar7 = -(uint)((uStack_e - uStack_16) + uStack_12 < uStack_1a) & 0xd0;
  puVar9 = extraout_DX_00;
  if ((uVar8 < uVar7) || (uVar8 - uVar7 < uStack_18)) {
    uStack_c = uStack_18;
    uStack_e = uStack_1a;
  }
  else {
    uStack_12 = uStack_16;
    uStack_10 = uVar12;
  }
  goto LAB_1008_16ad;
}


