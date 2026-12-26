
/* ==== FUN_14c0_069e @ 14c0:069e ==== 
 * signature: undefined __stdcall16far FUN_14c0_069e(void)
 * body: 14c0:069e-14c0:06d4;14c0:06d6-14c0:090a
 */

uint __stdcall16far
FUN_14c0_069e(undefined4 param_1,undefined4 param_2,undefined1 param_3,int *param_4,
             undefined2 param_5,char param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  undefined1 *puVar4;
  char cVar5;
  uint uVar6;
  undefined1 extraout_AH;
  ulong uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  undefined4 uVar14;
  undefined4 uVar15;
  ulong uVar16;
  undefined4 uVar17;
  undefined1 local_1710 [8];
  undefined4 local_1708;
  long local_1704;
  undefined4 local_16f8 [396];
  undefined4 local_10c8 [396];
  undefined4 local_a98 [673];
  char local_13;
  undefined4 *local_a;
  undefined1 *local_6;
  undefined1 uVar18;
  
  local_a = (undefined4 *)0x0;
  FUN_1198_0068(local_1710,unaff_SS);
  _local_6 = (undefined1 *)CONCAT22(unaff_SS,local_1710);
  if (param_6 == '\0') {
    uVar15 = FUN_1068_0574(*(undefined4 *)param_4);
    puVar3 = (uint *)**(undefined4 **)param_4;
    _local_6 = (undefined1 *)
               CONCAT22(((int)((ulong)uVar15 >> 0x10) - ((uint *)puVar3)[1]) -
                        (uint)((uint)uVar15 < *puVar3),(undefined1 *)((uint)uVar15 - *puVar3));
    local_a = (undefined4 *)FUN_1068_082c();
    if (local_a != (undefined4 *)0x0) {
      puVar3 = (uint *)**(undefined4 **)param_4;
      iVar8 = (int)((ulong)puVar3 >> 0x10);
      puVar10 = (uint *)puVar3;
      FUN_1120_0d42(_local_6,*local_a,*puVar3 + (int)puVar10,
                    (puVar10[1] + (uint)CARRY2(*puVar3,(uint)puVar10)) * 0x1000 + iVar8);
      iVar8 = *param_4;
      iVar9 = param_4[1];
      goto LAB_14c0_074d;
    }
  }
  else {
    uVar13 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
    iVar8 = *(int *)((int)DAT_1610_29f8 + 8);
    iVar9 = *(int *)((int)DAT_1610_29f8 + 10);
LAB_14c0_074d:
    local_1708 = CONCAT22(iVar9,iVar8);
    if (iVar9 == 0 && iVar8 == 0) {
      uVar6 = FUN_1068_0546();
      goto LAB_14c0_0903;
    }
    FUN_1430_0174(local_1710,unaff_SS);
    if (local_1704 != 0) {
      FUN_1068_0158(local_10c8,unaff_SS);
      DAT_1610_2860 = '\0';
      do {
        cVar5 = FUN_1030_0370(local_1710,unaff_SS);
        if (cVar5 != '\0') {
          if (DAT_1610_2d6a != 0) break;
          if (param_6 == '\0') {
            FUN_1430_0b28(local_1710,unaff_SS);
            if (local_13 != '\0') break;
            *(undefined4 *)param_4 = local_1708;
            FUN_1010_0446(0,local_a);
            uVar15 = *(undefined4 *)param_4;
            uVar17 = *local_a;
            uVar14 = FUN_1068_0574((undefined4 *)local_a,(int)((ulong)local_a >> 0x10));
            uVar15 = FUN_1120_0ae2(1,uVar14,uVar17,uVar15);
            iVar8 = (int)((ulong)uVar15 >> 0x10);
            *param_4 = (int)uVar15;
            param_4[1] = iVar8;
            if (iVar8 == 0 && *param_4 == 0) break;
            uVar6 = FUN_1058_0a5e(local_a);
            uVar7 = (ulong)uVar6;
            if (DAT_1610_2860 != '\0') {
              uVar16 = FUN_1098_0000();
              uVar6 = (uint)(uVar16 >> 0x10);
              uVar7 = uVar16 & 0xffff;
              if (uVar16 != 0) {
                FUN_1058_0a5e(*(undefined4 *)param_4);
                uVar7 = (ulong)uVar6;
                *param_4 = (int)uVar16;
                param_4[1] = uVar6;
              }
            }
          }
          else {
            _local_6 = (undefined1 *)CONCAT13(DAT_1610_2e0a,_local_6);
            DAT_1610_2e0a = 0;
            FUN_1430_0bf4();
            puVar4 = _local_6;
            uVar18 = (undefined1)((ulong)_local_6 >> 0x18);
            uVar7 = (ulong)CONCAT11(extraout_AH,uVar18);
            DAT_1610_2e0a = uVar18;
            _local_6 = puVar4;
            if (local_13 != '\0') break;
          }
          return (uint)CONCAT31((int3)(uVar7 >> 8),DAT_1610_2860);
        }
        FUN_1078_1e9e(local_1710,unaff_SS);
        puVar12 = local_a98;
        puVar11 = local_10c8;
        for (iVar8 = 300; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar2 = puVar12;
          puVar12 = puVar12 + 1;
          puVar1 = puVar11;
          puVar11 = puVar11 + 1;
          *puVar2 = *puVar1;
        }
        puVar12 = local_10c8;
        puVar11 = local_16f8;
        for (iVar8 = 300; iVar8 != 0; iVar8 = iVar8 + -1) {
          puVar2 = puVar12;
          puVar12 = puVar12 + 1;
          puVar1 = puVar11;
          puVar11 = puVar11 + 1;
          *puVar2 = *puVar1;
        }
        FUN_10b8_1030(param_1,param_2,CONCAT11((char)((uint)local_10c8 >> 8),param_3),DAT_1610_2b24,
                      DAT_1610_2b28,local_10c8,unaff_SS);
        FUN_1430_090c(local_1710,unaff_SS);
      } while (local_13 == '\0');
    }
  }
  FUN_1068_0546();
  uVar6 = FUN_1068_0546();
  DAT_1610_2d6a = -0x6c;
LAB_14c0_0903:
  return uVar6 & 0xff00;
}


