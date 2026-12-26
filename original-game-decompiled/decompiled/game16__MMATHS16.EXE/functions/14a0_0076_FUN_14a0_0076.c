
/* ==== FUN_14a0_0076 @ 14a0:0076 ==== 
 * signature: undefined __stdcall16far FUN_14a0_0076(void)
 * body: 14a0:0076-14a0:00c4;14a0:00c6-14a0:014a;14a0:014c-14a0:0184;14a0:0186-14a0:0208;14a0:020a-14a0:0242;14a0:0244-14a0:034e;14a0:0350-14a0:0360;14a0:0362-14a0:03c4
 */

int __stdcall16far FUN_14a0_0076(undefined4 *param_1,char param_2,long *param_3)

{
  int *piVar1;
  long *plVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  byte local_130 [262];
  undefined2 local_2a;
  undefined2 local_28;
  undefined4 local_26;
  undefined1 local_22 [4];
  undefined1 local_1e [4];
  int local_1a;
  int local_16;
  int *local_14;
  int local_10;
  int local_e;
  int local_c;
  int local_a;
  uint uStack_8;
  int iStack_6;
  uint local_4;
  
  *param_1 = 0;
  if (*param_3 != 0) {
    local_1a = *(int *)((int)*(undefined4 *)*param_3 + 8);
    local_14 = (int *)FUN_1120_08b2(0,local_1a << 2,0xc);
    if (local_14 == (int *)0x0) {
      return -0x6c;
    }
    local_e = 1;
    if (0 < *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8)) {
      local_c = 1;
      local_10 = 0x18;
      do {
        piVar1 = (int *)*param_3;
        plVar2 = (long *)(*piVar1 + local_10);
        local_16 = ((int *)piVar1)[1];
        local_a = local_c;
        local_130[1] = 0;
        local_130[0] = 0;
        if (plVar2[-1] != 0) {
          FUN_1170_10a6();
        }
        if (local_130[0] == 0xff) {
          pbVar7 = local_130;
          uVar6 = 0xffff;
          do {
            pbVar7 = pbVar7 + 1;
            if (uVar6 == 0) break;
            uVar6 = uVar6 - 1;
          } while (*pbVar7 != 0);
          uStack_8 = ~uVar6 - 1;
          local_4 = uStack_8;
        }
        else {
          uStack_8 = (uint)local_130[0];
        }
        iStack_6 = (int)uStack_8 >> 0xf;
        if ((-1 < (int)uStack_8 >> 0xf) && (((int)uStack_8 < 0 || (uStack_8 != 0)))) {
          if (local_130[0] == 0xff) {
            pbVar7 = local_130;
            uVar6 = 0xffff;
            do {
              pbVar7 = pbVar7 + 1;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
            } while (*pbVar7 != 0);
            uStack_8 = ~uVar6 - 1;
            local_4 = uStack_8;
          }
          else {
            uStack_8 = (uint)local_130[0];
          }
          uStack_8 = uStack_8 + 2;
          iStack_6 = (int)uStack_8 >> 0xf;
        }
        iVar3 = FUN_11b8_0dba(CONCAT22(iStack_6,uStack_8),local_130,unaff_SS,local_a,local_14);
        if (iVar3 == 0) {
          local_a = local_c + 1;
          local_130[1] = 0;
          local_130[0] = 0;
          if ((*plVar2 != 0) && (param_2 != '\0')) {
            FUN_1170_10a6();
          }
          if (local_130[0] == 0xff) {
            pbVar7 = local_130;
            uVar6 = 0xffff;
            do {
              pbVar7 = pbVar7 + 1;
              if (uVar6 == 0) break;
              uVar6 = uVar6 - 1;
            } while (*pbVar7 != 0);
            uStack_8 = ~uVar6 - 1;
            local_4 = uStack_8;
          }
          else {
            uStack_8 = (uint)local_130[0];
          }
          iStack_6 = (int)uStack_8 >> 0xf;
          if ((-1 < (int)uStack_8 >> 0xf) && (((int)uStack_8 < 0 || (uStack_8 != 0)))) {
            if (local_130[0] == 0xff) {
              pbVar7 = local_130;
              uVar6 = 0xffff;
              do {
                pbVar7 = pbVar7 + 1;
                if (uVar6 == 0) break;
                uVar6 = uVar6 - 1;
              } while (*pbVar7 != 0);
              uStack_8 = ~uVar6 - 1;
              local_4 = uStack_8;
            }
            else {
              uStack_8 = (uint)local_130[0];
            }
            uStack_8 = uStack_8 + 2;
            iStack_6 = (int)uStack_8 >> 0xf;
          }
          iVar3 = FUN_11b8_0dba(CONCAT22(iStack_6,uStack_8),local_130,unaff_SS,local_a,local_14);
        }
        if (iVar3 == 0) {
          local_4 = FUN_1148_1962();
          iVar3 = FUN_11b8_0dba(2,0,&local_4,unaff_SS,local_c + 2,local_14);
        }
        if (iVar3 == 0) {
          puVar4 = (undefined4 *)FUN_1188_04ce(local_1e,local_e);
          iStack_6 = (int)*puVar4;
          local_4 = (uint)((ulong)*puVar4 >> 0x10);
          *(undefined2 *)(plVar2 + 3) = *(undefined2 *)((int)puVar4 + 2);
          puVar4 = (undefined4 *)FUN_13e0_0000(local_22,local_e);
          local_a = (int)*puVar4;
          uStack_8 = (uint)((ulong)*puVar4 >> 0x10);
          *(undefined2 *)((int)plVar2 + 0xe) = *(undefined2 *)((int)puVar4 + 2);
          local_2a = FUN_1148_1962();
          local_28 = FUN_1148_1962();
          uVar8 = FUN_1148_1aae(plVar2[1]);
          local_26 = uVar8;
          iVar3 = FUN_11b8_0dba(8,0,&local_2a,unaff_SS,local_c + 3,local_14);
        }
        if (iVar3 != 0) {
          FUN_1120_09c8(local_14);
          return iVar3;
        }
        local_c = local_c + 4;
        local_10 = local_10 + 0x18;
        local_e = local_e + 1;
      } while (local_e <= *(int *)((int)*(undefined4 *)*DAT_1610_29f0 + 8));
    }
    iVar3 = *local_14;
    local_4 = ((int *)local_14)[1];
    uVar5 = FUN_1148_1962();
    uVar6 = local_4;
    *(undefined2 *)(iVar3 + 4) = uVar5;
    uVar5 = FUN_1148_1962();
    *(undefined2 *)(iVar3 + 6) = uVar5;
    uVar5 = FUN_1148_1962();
    *(undefined2 *)(iVar3 + 8) = uVar5;
    uVar5 = FUN_1148_1962();
    *(undefined2 *)(iVar3 + 10) = uVar5;
    FUN_1120_09d8(local_14);
    *param_1 = local_14;
  }
  return 0;
}


