
/* ==== FUN_1198_13fa @ 1198:13fa ==== 
 * signature: undefined __stdcall16far FUN_1198_13fa(void)
 * body: 1198:13fa-1198:14d4;1198:14d6-1198:14fe;1198:1500-1198:1600;1198:1602-1198:167b
 */

int __stdcall16far FUN_1198_13fa(undefined2 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined2 uVar9;
  long lVar10;
  undefined4 local_98c [300];
  undefined4 local_4dc [300];
  long local_2c;
  int local_28;
  long local_26;
  undefined4 local_22;
  undefined2 local_1e;
  int local_1c;
  uint local_1a;
  undefined4 *local_18;
  int iStack_16;
  undefined4 local_14;
  long local_10;
  int local_c;
  undefined4 *local_a;
  int local_6;
  undefined2 uStack_4;
  
  uVar9 = (undefined2)((ulong)param_2 >> 0x10);
  piVar4 = (int *)param_2;
  local_26 = 0;
  puVar7 = (undefined4 *)*param_2;
  iStack_16 = piVar4[1];
  param_2[0] = 0;
  param_2[1] = 0;
  *param_1 = 0;
  if (iStack_16 != 0 || puVar7 != (undefined4 *)0x0) {
    uVar8 = (undefined2)((ulong)*puVar7 >> 0x10);
    iVar5 = (int)*puVar7;
    local_1a = *(uint *)(iVar5 + 0xe);
    local_1c = *(int *)(iVar5 + 0x10);
    local_28 = *(int *)(iVar5 + 0xc);
    local_2c = *(long *)(iVar5 + 4);
    if ((((local_1a != 0x18) || (local_1c != 0x32)) || ((int)local_2c != 0x14)) ||
       ((*(int *)(iVar5 + 6) != 0 || (local_28 != 7)))) {
      *param_1 = 1;
      if ((local_1a < 0x19) && (local_1c < 0x33)) {
        lVar10 = FUN_1068_0574(puVar7,iStack_16);
        local_14 = (undefined4 *)FUN_1068_082c(1,lVar10 + 0x14);
        iVar5 = *(int *)&DAT_1610_143e;
        if (iVar5 == 0) {
          local_22 = FUN_1178_1546(3,local_1a * local_1c,(int)(local_1a * local_1c) >> 0xf);
          iVar5 = *(int *)&DAT_1610_143e;
          if (iVar5 == 0) {
            FUN_14c0_0052(local_14);
            local_10 = *(long *)*puVar7;
            FUN_1068_0158(local_4dc,unaff_SS);
            local_18 = puVar7;
            do {
              puVar7 = (undefined4 *)local_14;
              if (local_10 <= local_2c) {
                FUN_1058_0a5e(local_18,iStack_16);
                FUN_1170_0118((int)local_22,(int)((ulong)local_22 >> 0x10));
                FUN_1010_0446(0,0,puVar7,local_14._2_2_);
                *(long *)((int)*puVar7 + 8) = local_26;
                FUN_1010_0474(0,0,puVar7,local_14._2_2_);
                FUN_1078_0c6e(1,(int)*(undefined4 *)*puVar7,
                              (int)((ulong)*(undefined4 *)*puVar7 >> 0x10),puVar7,local_14._2_2_);
                *param_2 = (int)puVar7;
                piVar4[1] = local_14._2_2_;
                return 0;
              }
              local_26 = local_26 + 1;
              puVar7 = local_98c;
              puVar6 = local_4dc;
              for (iVar5 = 300; iVar5 != 0; iVar5 = iVar5 + -1) {
                puVar2 = puVar7;
                puVar7 = puVar7 + 1;
                puVar1 = puVar6;
                puVar6 = puVar6 + 1;
                *puVar2 = *puVar1;
              }
              FUN_1028_09de(*(undefined4 *)&DAT_1610_2b2c,*(undefined4 *)&DAT_1610_2b30,&local_2c,
                            unaff_SS,(int)local_22,(int)((ulong)local_22 >> 0x10),local_18,iStack_16
                            ,0);
              uVar3 = local_22;
              local_1e = 0;
              puVar7 = local_4dc;
              local_6 = (int)local_22;
              local_a = puVar7;
              if (0 < local_1c) {
                local_c = local_1c;
                do {
                  uStack_4 = (undefined2)((ulong)uVar3 >> 0x10);
                  FUN_1120_0d42(local_1a,(int)local_1a >> 0xf,puVar7,unaff_SS,local_6,uStack_4);
                  local_6 = local_6 + local_1a;
                  puVar7 = puVar7 + 6;
                  local_c = local_c + -1;
                } while (local_c != 0);
              }
              FUN_14c0_02de(local_28,local_4dc,unaff_SS);
              iVar5 = FUN_1180_0a1c(0x4b0,local_98c,unaff_SS,local_4dc,unaff_SS,local_14,0);
            } while (iVar5 == 0);
            FUN_1058_0a5e(local_14);
            FUN_1058_0a5e(local_18,iStack_16);
            return iVar5;
          }
          FUN_1058_0a5e(local_14);
        }
        FUN_1058_0a5e(puVar7,iStack_16);
        return iVar5;
      }
      FUN_1058_0a5e(puVar7,iStack_16);
      return -0x32;
    }
    *param_2 = (int)puVar7;
    piVar4[1] = iStack_16;
  }
  return 0;
}


