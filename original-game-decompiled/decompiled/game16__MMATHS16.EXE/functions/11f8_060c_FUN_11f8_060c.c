
/* ==== FUN_11f8_060c @ 11f8:060c ==== 
 * signature: undefined __stdcall16far FUN_11f8_060c(void)
 * body: 11f8:060c-11f8:06ea;11f8:06ec-11f8:07d0;11f8:07d2-11f8:07e0;11f8:07e2-11f8:081a;11f8:081c-11f8:089c;11f8:089e-11f8:08ca;11f8:08cc-11f8:08de;11f8:08e0-11f8:0930;11f8:0932-11f8:09b6;11f8:09b8-11f8:0a14;11f8:0a16-11f8:0a7e;11f8:0a80-11f8:0ac0;11f8:0ac2-11f8:0ad4;11f8:0ad6-11f8:0b0a;11f8:0b0c-11f8:0b36;11f8:0b38-11f8:0ba4
 */

long __stdcall16far FUN_11f8_060c(uint *param_1,undefined4 param_2)

{
  long *plVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  undefined2 unaff_SS;
  long lVar6;
  undefined1 *puVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  undefined1 local_148;
  undefined1 local_147;
  undefined1 local_42 [16];
  uint local_32;
  int local_30;
  uint local_2e;
  int local_2c;
  uint local_2a;
  int local_28;
  uint local_26;
  int local_24;
  undefined1 local_22 [8];
  long local_1a;
  undefined4 local_16;
  undefined1 local_12 [4];
  undefined4 local_e;
  long *local_a;
  uint uStack_8;
  undefined4 *local_6;
  
  local_e._0_2_ = 0;
  local_e._2_2_ = 0;
  local_e = 0;
  plVar1 = (long *)((uint *)param_1)[2];
  uStack_8 = ((uint *)param_1)[3];
  _local_6 = (undefined4 *)CONCAT22(unaff_SS,&param_2);
  uVar4 = *param_1;
  if (((uint *)param_1)[1] != 0) {
LAB_11f8_0665:
    uVar9 = 0x800407d5;
LAB_11f8_06d9:
    uVar3 = (undefined2)*(undefined4 *)param_1;
    uVar8 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
LAB_11f8_06dd:
    lVar6 = FUN_14f0_0020(uVar3,uVar8,uVar9);
    return lVar6;
  }
  if (uVar4 == 0x187) {
    if (*(long *)((uint *)param_1 + 4) == 0) {
      FUN_1550_0c40(local_42,unaff_SS,&param_2,unaff_SS);
      FUN_14f0_0484(plVar1,uStack_8,local_42,unaff_SS);
      return CONCAT22(local_e._2_2_,(undefined2)local_e);
    }
    local_e = FUN_14f0_02ec(local_42,unaff_SS,plVar1,uStack_8);
    if (local_e != 0) {
      return local_e;
    }
    cVar2 = FUN_1550_0d3c(local_42,unaff_SS,&param_2,unaff_SS);
LAB_11f8_09ff:
    if (cVar2 != '\0') {
      return local_e;
    }
    uVar9 = 0x800407d6;
    uVar3 = (undefined2)*(undefined4 *)param_1;
    uVar8 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
    goto LAB_11f8_06dd;
  }
  if (uVar4 < 0x188) {
    if (uVar4 != 0x72) {
      if (uVar4 < 0x73) {
        if (uVar4 == 0x46) {
LAB_11f8_06c8:
          if (*(long *)((uint *)param_1 + 4) == 0) {
            uVar9 = FUN_1550_0566(&param_2,unaff_SS);
            lVar6 = FUN_14f0_0354(plVar1,uStack_8,uVar9);
            if (plVar1[1] != 0x29) {
              return lVar6;
            }
            if (*(long *)param_1 != 0x197) {
              return lVar6;
            }
            plVar1[1] = 0x71;
            return lVar6;
          }
        }
        else if (uVar4 == 0x4a) {
          if (*(long *)((uint *)param_1 + 4) == 0) {
            FUN_1550_0c40(&local_32,unaff_SS,&param_2,unaff_SS);
            lVar6 = CONCAT22((local_24 - local_2c) - (uint)(local_26 < local_2e),local_26 - local_2e
                            );
            goto LAB_11f8_0758;
          }
        }
        else {
          if (uVar4 != 0x4b) goto LAB_11f8_0665;
          if (*(long *)((uint *)param_1 + 4) == 0) {
            FUN_1550_0c40(&local_32,unaff_SS,&param_2,unaff_SS);
            lVar6 = CONCAT22((local_28 - local_30) - (uint)(local_2a < local_32),local_2a - local_32
                            );
            goto LAB_11f8_0758;
          }
        }
      }
      else {
        if (uVar4 == 0xa5) {
          if (*(long *)((uint *)param_1 + 4) != 0) {
            local_e = FUN_1450_15e2(&local_148,unaff_SS,plVar1,uStack_8);
            if (local_e != 0) {
              return local_e;
            }
            FUN_1558_0262(&local_148,unaff_SS,&param_2,unaff_SS);
            return local_e;
          }
          cVar2 = FUN_1558_02da(&local_148,unaff_SS,&param_2,unaff_SS);
          if (cVar2 == '\0') {
            local_148 = 0;
            local_147 = 0;
          }
LAB_11f8_0838:
          lVar6 = FUN_1450_1616(plVar1,uStack_8,&local_148,unaff_SS);
          return lVar6;
        }
        if (uVar4 == 0xd8) {
          if (*(long *)((uint *)param_1 + 4) == 0) {
            lVar6 = FUN_1558_0246(param_2);
            goto LAB_11f8_0860;
          }
        }
        else {
          if (uVar4 == 0x167) {
            if (*(long *)((uint *)param_1 + 4) != 0) {
              local_6 = (undefined4 *)0xffff;
              if ((*plVar1 == 4) && (plVar1[1] == 0)) {
                puVar7 = (undefined1 *)0x0;
                uVar3 = 0;
              }
              else {
                local_e = FUN_1450_15e2(&local_148,unaff_SS,plVar1,uStack_8);
                lVar6 = CONCAT22(0xffff,local_6);
                if (local_e != 0) goto LAB_11f8_0b89;
                puVar7 = &local_148;
                uVar3 = unaff_SS;
              }
              iVar5 = FUN_1550_1140(puVar7,uVar3,(undefined4 *)CONCAT22(unaff_SS,&param_2));
              lVar6 = (long)iVar5;
LAB_11f8_0b89:
              local_6 = (undefined4 *)lVar6;
              FUN_1520_156a(lVar6,4,DAT_1610_29fc);
              return local_e;
            }
            FUN_1550_1030(&local_148,unaff_SS,&param_2,unaff_SS);
            goto LAB_11f8_0838;
          }
          if (uVar4 != 0x16d) goto LAB_11f8_0665;
          if (*(long *)((uint *)param_1 + 4) == 0) {
            lVar6 = FUN_1558_0522(&param_2,unaff_SS);
            goto LAB_11f8_0758;
          }
        }
      }
LAB_11f8_06d3:
      uVar9 = 0x800407d6;
      goto LAB_11f8_06d9;
    }
    if (*(long *)((uint *)param_1 + 4) != 0) {
      local_e = FUN_11f8_0fcc(&local_16,unaff_SS,plVar1,uStack_8);
      if (local_e != 0) {
        return local_e;
      }
      if ((local_16._2_2_ | (uint)local_16) == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = CONCAT11((char)((local_16._2_2_ | (uint)local_16) >> 8),1);
      }
      FUN_11f8_1746(uVar3,&param_2,unaff_SS);
      return local_e;
    }
    cVar2 = FUN_11f8_17a6(&param_2,unaff_SS);
LAB_11f8_07dc:
    uVar4 = (uint)cVar2;
  }
  else {
    if (uVar4 != 0x196) {
      if (uVar4 < 0x197) {
        if (uVar4 == 0x18e) {
          if (*(long *)((uint *)param_1 + 4) != 0) {
            local_e = FUN_14f0_0106(&local_1a,unaff_SS,plVar1,uStack_8);
            if (local_e != 0) {
              return local_e;
            }
            FUN_1550_06fc((int)local_1a,(int)((ulong)local_1a >> 0x10),&param_2,unaff_SS);
            return local_e;
          }
          local_1a = FUN_1550_0662(&param_2,unaff_SS);
          if (local_1a != 0) {
            uVar9 = FUN_1550_0662(&param_2,unaff_SS);
            lVar6 = FUN_14f0_03c4(plVar1,uStack_8,uVar9);
            return lVar6;
          }
          FUN_1450_1616(plVar1,uStack_8,0x9e8,0x1610);
          return CONCAT22(local_e._2_2_,(undefined2)local_e);
        }
        if (uVar4 == 399) {
          if (*(long *)((uint *)param_1 + 4) == 0) {
            FUN_1550_0f2e(local_22,unaff_SS,&param_2,unaff_SS);
            FUN_14f0_046c(plVar1,uStack_8,local_22,unaff_SS);
            return CONCAT22(local_e._2_2_,(undefined2)local_e);
          }
          local_e = FUN_14f0_02b8(local_22,unaff_SS,plVar1,uStack_8);
          if (local_e != 0) {
            return local_e;
          }
          cVar2 = FUN_1550_0fb8((int)local_22._0_4_,SUB42(local_22._0_4_,2),(int)local_22._4_4_,
                                SUB42(local_22._4_4_,2),&param_2,unaff_SS);
          goto LAB_11f8_09ff;
        }
        if (uVar4 == 0x195) {
          if (*(long *)((uint *)param_1 + 4) != 0) {
            local_e = FUN_11f8_0fcc(&local_16,unaff_SS,plVar1,uStack_8);
            if (local_e != 0) {
              return local_e;
            }
            if (local_16 < 1) {
              return 0;
            }
            FUN_1220_0868(0xc,param_2);
            return local_e;
          }
          cVar2 = FUN_1550_0796(&param_2,unaff_SS);
          goto LAB_11f8_07dc;
        }
      }
      else {
        if (uVar4 == 0x197) goto LAB_11f8_06c8;
        if (uVar4 == 0x1cd) {
          if (*(long *)((uint *)param_1 + 4) != 0) {
            local_e = FUN_11f8_0fcc(&local_16,unaff_SS,plVar1,uStack_8);
            if (local_e != 0) {
              return local_e;
            }
            FUN_1550_084a((uint)local_16,&param_2,unaff_SS);
            return local_e;
          }
          iVar5 = FUN_1550_07d0(&param_2,unaff_SS);
          lVar6 = (long)iVar5;
LAB_11f8_0860:
          FUN_11f8_1000(plVar1,uStack_8,lVar6);
          return CONCAT22(local_e._2_2_,(undefined2)local_e);
        }
        if (uVar4 == 0x1f5) {
          if (*(long *)((uint *)param_1 + 4) == 0) {
            FUN_14f0_049c(plVar1,uStack_8,&param_2,unaff_SS);
            return CONCAT22(local_e._2_2_,(undefined2)local_e);
          }
          goto LAB_11f8_06d3;
        }
        if (uVar4 == 0x219) {
          local_a = plVar1;
          if (*(long *)((uint *)param_1 + 4) == 0) {
            uVar9 = FUN_1560_080a(&param_2,unaff_SS);
            lVar6 = FUN_14f0_0a28(local_a,uStack_8,uVar9);
          }
          else {
            lVar6 = FUN_14f0_09e6(local_12,unaff_SS,plVar1,uStack_8);
            local_6 = (undefined4 *)lVar6;
            if (lVar6 == 0) {
              lVar6 = FUN_1560_0832(local_12._0_2_,local_12._2_2_,&param_2,unaff_SS);
            }
          }
          goto LAB_11f8_0b89;
        }
      }
      goto LAB_11f8_0665;
    }
    if (*(long *)((uint *)param_1 + 4) != 0) {
      local_e = FUN_11f8_0fcc(&local_16,unaff_SS,plVar1,uStack_8);
      if (local_e != 0) {
        return local_e;
      }
      if ((local_16._2_2_ | (uint)local_16) == 0) {
        uVar4 = 1;
      }
      else {
        uVar4 = (local_16._2_2_ | (uint)local_16) & 0xff00;
      }
      FUN_1550_0918(uVar4,&param_2,unaff_SS);
      return local_e;
    }
    cVar2 = FUN_1550_08c8(&param_2,unaff_SS);
    uVar4 = (uint)(cVar2 == '\0');
  }
  lVar6 = (long)(int)uVar4;
LAB_11f8_0758:
  lVar6 = FUN_11f8_1000(plVar1,uStack_8,lVar6);
  return lVar6;
}


