
/* ==== FUN_12e0_38ce @ 12e0:38ce ==== 
 * signature: undefined __stdcall16far FUN_12e0_38ce(void)
 * body: 12e0:38ce-12e0:3912;12e0:3914-12e0:3934;12e0:3936-12e0:3982;12e0:3984-12e0:39ae;12e0:39b0-12e0:3a20;12e0:3a22-12e0:3a38;12e0:3a3a-12e0:3a4c;12e0:3a4e-12e0:3a5c;12e0:3a5e-12e0:3a82;12e0:3a84-12e0:3ba8;12e0:3baa-12e0:3c36;12e0:3c38-12e0:3c70;12e0:3c72-12e0:3ca2;12e0:3ca4-12e0:3d1c;12e0:3d1e-12e0:3d78;12e0:3d7a-12e0:3dde;12e0:3de0-12e0:3e3a;12e0:3e3c-12e0:3e68;12e0:3e6a-12e0:3e9a;12e0:3e9c-12e0:3ed4;12e0:3ed6-12e0:3fbc;12e0:3fbe-12e0:40de;12e0:40e0-12e0:416e;12e0:4170-12e0:41be;12e0:41c0-12e0:41f4;12e0:41f6-12e0:4210;12e0:4212-12e0:4228;12e0:422a-12e0:4240;12e0:4242-12e0:4256;12e0:4258-12e0:42c0;12e0:42c2-12e0:42c8;12e0:42ca-12e0:431b
 */

void __stdcall16far FUN_12e0_38ce(long *param_1,int param_2,char param_3)

{
  ulong uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  uint uVar6;
  uint in_DX;
  undefined2 extraout_DX;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  undefined4 local_118;
  undefined4 local_114 [65];
  undefined4 local_e;
  uint local_a;
  uint uStack_8;
  undefined4 local_6;
  
  uVar9 = DAT_1610_2172;
  uVar10 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 0x1f0) {
LAB_12e0_3e16:
    if (param_3 != '\0') {
      cVar2 = FUN_1500_3834((long *)param_1,uVar10);
      if (cVar2 == '\0') {
LAB_12e0_3c8d:
        FUN_1500_64c2((int)*param_1,(int)((ulong)*param_1 >> 0x10),(int)((long *)param_1)[1],
                      (int)((ulong)((long *)param_1)[1] >> 0x10),0xd);
        return;
      }
      FUN_1570_0532((int)((long *)param_1)[1],(int)((ulong)((long *)param_1)[1] >> 0x10));
LAB_12e0_3cc4:
      *param_1 = 0;
      return;
    }
    uVar9 = FUN_1570_052a();
    *(undefined2 *)((long *)param_1 + 1) = uVar9;
    *(uint *)((int)(long *)param_1 + 6) = in_DX;
    if (in_DX == 0 && (int)((long *)param_1)[1] == 0) {
      return;
    }
    *param_1 = 6;
LAB_12e0_3d15:
    FUN_1068_04e0((long *)param_1,uVar10);
  }
  else {
    if (param_2 < 0x1f1) {
      if (param_2 == 0x1b9) {
        if (param_3 != '\0') {
          cVar2 = FUN_1500_3834((long *)param_1,uVar10);
          if (cVar2 == '\0') goto LAB_12e0_3c8d;
          FUN_10c8_0334((int)*(undefined4 *)0x8868,(int)((ulong)*(undefined4 *)0x8868 >> 0x10));
          *(long *)0x8868 = ((long *)param_1)[1];
          goto LAB_12e0_3cc4;
        }
        local_118 = (long *)CONCAT22(DAT_1610_2172,(long *)0x8868);
        if (*(long *)0x8868 == 0) {
          uVar5 = FUN_1290_06a6();
          *(undefined2 *)local_118 = uVar5;
          *(uint *)0x886a = in_DX;
        }
        *param_1 = 6;
        ((long *)param_1)[1] = *local_118;
        goto LAB_12e0_3d15;
      }
      if (0x1b9 < param_2) {
        if (param_2 == 0x1cc) {
          return;
        }
        if (0x1cc < param_2) {
          if (param_2 == 0x1cf) {
            if (param_3 != '\0') {
              cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
              if (cVar2 == '\0') {
                return;
              }
              FUN_1600_37be((int)_local_a,(int)((ulong)_local_a >> 0x10));
              return;
            }
            uVar9 = FUN_1600_37ce();
            lVar7 = CONCAT22(in_DX,uVar9);
          }
          else {
            if (param_2 == 0x1d5) goto LAB_12e0_3e16;
            if (param_2 == 0x1d6) {
              if (param_3 != '\0') {
                cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
                if (cVar2 == '\0') {
                  return;
                }
                if ((uStack_8 | local_a) == 0) {
                  uVar9 = 0;
                }
                else {
                  uVar9 = (undefined2)CONCAT31((uint3)(byte)((uStack_8 | local_a) >> 8),1);
                }
                FUN_1570_0550(uVar9);
                return;
              }
              cVar2 = FUN_1570_054c();
              goto LAB_12e0_3a3d;
            }
            if (param_2 == 0x1db) {
              if (param_3 != '\0') {
                cVar2 = FUN_1500_3834((long *)param_1,uVar10);
                if (cVar2 == '\0') goto LAB_12e0_3c8d;
                uVar9 = extraout_DX;
                uVar5 = FUN_14d0_0b5e();
                FUN_10c8_0334(uVar5,uVar9);
                FUN_14d0_0b6e((int)((long *)param_1)[1],(int)((ulong)((long *)param_1)[1] >> 0x10));
                goto LAB_12e0_3cc4;
              }
              uVar6 = FUN_14d0_0b5e();
              local_6 = CONCAT22(in_DX,(uint)local_6);
              in_DX = in_DX | uVar6;
              if (in_DX == 0) {
                uVar6 = FUN_1290_06a6();
                local_6 = CONCAT22(in_DX,(uint)local_6);
                FUN_14d0_0b6e(uVar6,in_DX);
              }
              *param_1 = 6;
              *(uint *)((long *)param_1 + 1) = uVar6;
              *(undefined2 *)((int)(long *)param_1 + 6) = local_6._2_2_;
              goto LAB_12e0_3d15;
            }
            if (param_2 != 0x1ec) goto LAB_12e0_390e;
            if (param_3 != '\0') {
              cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
              if (cVar2 == '\0') {
                return;
              }
              FUN_1600_596c((int)_local_a,(int)((ulong)_local_a >> 0x10));
              return;
            }
            uVar9 = FUN_1600_5964();
            lVar7 = CONCAT22(in_DX,uVar9);
          }
          goto LAB_12e0_3a3f;
        }
        if (param_2 == 0x1ba) {
          if (param_3 != '\0') {
            cVar2 = FUN_1090_06ae((long *)param_1,uVar10);
            if (cVar2 == '\0') {
              return;
            }
            *(undefined1 *)0x8856 = **(undefined1 **)((long *)param_1)[1];
            FUN_1058_0a96((int)*param_1,(int)((ulong)*param_1 >> 0x10),(int)((long *)param_1)[1],
                          (int)((ulong)((long *)param_1)[1] >> 0x10));
            return;
          }
          uVar1 = local_6 >> 0x10;
          local_6._0_2_ = CONCAT11(*(undefined1 *)0x8856,1);
          local_6 = CONCAT22((int)uVar1,(uint)local_6) & 0xff00ffff;
          puVar4 = &local_6;
          goto LAB_12e0_3acf;
        }
        if (param_2 == 0x1bf) {
          if (param_3 == '\0') {
            FUN_1570_01a0(local_114,unaff_SS);
LAB_12e0_3aca:
            puVar4 = local_114;
LAB_12e0_3acf:
            FUN_10b0_1d18(puVar4,unaff_SS,(long *)param_1,uVar10);
            return;
          }
        }
        else if (param_2 == 0x1c0) {
          if (param_3 == '\0') {
            FUN_1570_0170(local_114,unaff_SS);
            goto LAB_12e0_3aca;
          }
        }
        else {
          if (param_2 != 0x1ca) {
            if (param_2 != 0x1cb) goto LAB_12e0_390e;
            if (param_3 != '\0') {
              cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
              if (cVar2 == '\0') {
                return;
              }
              FUN_1600_2f72(local_a);
              return;
            }
            iVar3 = FUN_1600_2f80();
            goto LAB_12e0_3a3e;
          }
          if (param_3 == '\0') {
            FUN_12e0_45a8((long *)param_1,uVar10);
            return;
          }
        }
        goto LAB_12e0_4308;
      }
      if (param_2 == 0x19b) {
        if (param_3 != '\0') {
          cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
          if (cVar2 == '\0') {
            return;
          }
          cVar2 = FUN_1568_07e8(local_a);
          goto LAB_12e0_3b13;
        }
        iVar3 = FUN_1568_07e2();
      }
      else {
        if (param_2 < 0x19c) {
          if (param_2 != 0x156) {
            if (param_2 == 0x198) {
              if (param_3 != '\0') goto LAB_12e0_4308;
              iVar3 = FUN_1600_5ff0();
              goto LAB_12e0_3a3e;
            }
            if (param_2 == 0x199) {
              if (param_3 != '\0') {
                if ((*param_1 == 4) && (((long *)param_1)[1] == 0)) {
                  FUN_1568_06cc(0,0);
                }
                else {
                  cVar2 = FUN_1090_06ae((long *)param_1,uVar10);
                  if (cVar2 == '\0') {
                    return;
                  }
                  FUN_1080_0f3a(local_114,unaff_SS,(int)((long *)param_1)[1],
                                (int)((ulong)((long *)param_1)[1] >> 0x10));
                  cVar2 = FUN_1568_06cc(local_114,unaff_SS);
                  if (cVar2 == '\0') goto LAB_12e0_4308;
                }
              }
              cVar2 = FUN_1568_0662(local_114,unaff_SS);
              if (cVar2 == '\0') {
                return;
              }
              goto LAB_12e0_3aca;
            }
            if (param_2 != 0x19a) goto LAB_12e0_390e;
            if (param_3 == '\0') {
              FUN_1568_0738(&local_e,unaff_SS);
              goto LAB_12e0_3b26;
            }
            cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
            if (cVar2 == '\0') {
              return;
            }
            puVar4 = (undefined4 *)
                     FUN_1558_020c(&local_6,(int)_local_a,(int)((ulong)_local_a >> 0x10));
            local_e = *puVar4;
            cVar2 = FUN_1568_0768(&local_e,unaff_SS);
LAB_12e0_3b13:
            if (cVar2 != '\0') {
              return;
            }
            goto LAB_12e0_4308;
          }
          cVar2 = DAT_1610_2e32;
          if (param_3 != '\0') {
            FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
            return;
          }
        }
        else {
          if (param_2 == 0x19c) {
            if (param_3 == '\0') {
              FUN_1568_080c(&local_e,unaff_SS);
              goto LAB_12e0_3b26;
            }
            cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
            if (cVar2 == '\0') {
              return;
            }
            puVar4 = (undefined4 *)
                     FUN_1558_020c(&local_6,(int)_local_a,(int)((ulong)_local_a >> 0x10));
            local_e = *puVar4;
            cVar2 = FUN_1568_0824(&local_e,unaff_SS);
            goto LAB_12e0_3b13;
          }
          if (param_2 == 0x1af) {
            if (param_3 != '\0') {
              cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
              if (cVar2 == '\0') {
                return;
              }
              FUN_12e8_0978((int)_local_a,(int)((ulong)_local_a >> 0x10));
              return;
            }
            uVar9 = FUN_1120_0f36();
            lVar7 = CONCAT22(in_DX,uVar9);
            goto LAB_12e0_3a3f;
          }
          if (param_2 == 0x1b0) {
            if (param_3 != '\0') {
              cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
              if (cVar2 == '\0') {
                return;
              }
              FUN_1540_14aa((undefined1)local_a);
              return;
            }
            cVar2 = FUN_1540_14a0();
          }
          else if (param_2 == 0x1b3) {
            if (param_3 != '\0') {
              cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
              if (cVar2 == '\0') {
                return;
              }
              if ((uStack_8 | local_a) == 0) {
                uVar9 = 0;
              }
              else {
                uVar9 = (undefined2)CONCAT31((uint3)(byte)((uStack_8 | local_a) >> 8),1);
              }
              FUN_1530_174a(uVar9);
              return;
            }
            cVar2 = FUN_1530_1766();
          }
          else {
            if (param_2 != 0x1b4) goto LAB_12e0_390e;
            if (param_3 != '\0') {
              cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
              if (cVar2 == '\0') {
                return;
              }
              if ((uStack_8 | local_a) == 0) {
                uVar9 = 0;
              }
              else {
                uVar9 = (undefined2)CONCAT31((uint3)(byte)((uStack_8 | local_a) >> 8),1);
              }
              FUN_1530_0000(uVar9);
              return;
            }
            cVar2 = FUN_1530_1740();
          }
        }
LAB_12e0_3a3d:
        iVar3 = (int)cVar2;
      }
LAB_12e0_3a3e:
      lVar7 = (long)iVar3;
    }
    else if (param_2 == 0x254) {
      if (param_3 != '\0') {
        cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
        if (cVar2 == '\0') {
          return;
        }
        puVar4 = (undefined4 *)FUN_1558_020c(&local_6,(int)_local_a,(int)((ulong)_local_a >> 0x10));
        local_e = *puVar4;
        uVar9 = 1;
LAB_12e0_41a3:
        cVar2 = FUN_1568_08d4(&local_e,unaff_SS,uVar9);
        goto LAB_12e0_3b13;
      }
      uVar9 = 1;
LAB_12e0_41b2:
      FUN_1568_0898(&local_e,unaff_SS,uVar9);
LAB_12e0_3b26:
      lVar7 = FUN_1558_0246((int)local_e,(int)((ulong)local_e >> 0x10));
    }
    else {
      if (0x254 < param_2) {
        if (param_2 == 0x29a) {
          if (param_3 != '\0') {
            cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
            if (cVar2 == '\0') {
              return;
            }
            if ((uStack_8 | local_a) == 0) {
              uVar9 = 0;
            }
            else {
              uVar9 = (undefined2)CONCAT31((uint3)(byte)((uStack_8 | local_a) >> 8),1);
            }
            FUN_1600_593a(uVar9);
            return;
          }
          cVar2 = FUN_1600_5936();
          goto LAB_12e0_3a3d;
        }
        if (param_2 < 0x29b) {
          if (param_2 == 0x255) {
            if (param_3 == '\0') {
              uVar9 = 2;
              goto LAB_12e0_41b2;
            }
            cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
            if (cVar2 == '\0') {
              return;
            }
            puVar4 = (undefined4 *)
                     FUN_1558_020c(&local_6,(int)_local_a,(int)((ulong)_local_a >> 0x10));
            local_e = *puVar4;
            uVar9 = 2;
            goto LAB_12e0_41a3;
          }
          if (param_2 == 0x28f) {
            if (param_3 == '\0') {
              FUN_1530_156e((long *)param_1,uVar10);
              return;
            }
          }
          else if (param_2 == 0x290) {
            if (param_3 == '\0') {
              FUN_1530_1586((long *)param_1,uVar10);
              return;
            }
          }
          else if (param_2 == 0x292) {
            if (param_3 == '\0') {
              FUN_1570_063a((long *)param_1,uVar10);
              return;
            }
          }
          else {
            if (param_2 != 0x297) goto LAB_12e0_390e;
            if (param_3 == '\0') {
              FUN_1588_015c(local_114,unaff_SS);
              goto LAB_12e0_3aca;
            }
          }
        }
        else if (param_2 == 0x29b) {
          if (param_3 == '\0') {
            FUN_1570_0944(local_114,unaff_SS);
            goto LAB_12e0_3aca;
          }
        }
        else if (param_2 == 0x2a2) {
          if (param_3 == '\0') {
            iVar3 = FUN_1558_0058();
            goto LAB_12e0_3a3e;
          }
        }
        else {
          if (param_2 == 0x2a7) {
            local_6._0_2_ = 1;
          }
          else if (param_2 == 0x2a9) {
            local_6._0_2_ = 5;
          }
          else {
            if (param_2 != 0x2aa) goto LAB_12e0_390e;
            local_6._0_2_ = 6;
          }
          uVar6 = (uint)local_6;
          local_6 = (ulong)(uint)local_6;
          if (param_3 == '\0') {
            lVar7 = FUN_1448_0000(0x106,0,local_114,unaff_SS,uVar6,0);
            if (lVar7 != 0) {
              return;
            }
            puVar8 = (undefined4 *)FUN_10c8_0396(local_114,unaff_SS,local_114,unaff_SS);
            unaff_SS = (undefined2)((ulong)puVar8 >> 0x10);
            puVar4 = (undefined4 *)puVar8;
            goto LAB_12e0_3acf;
          }
        }
LAB_12e0_4308:
        uVar9 = 0x39;
LAB_12e0_430a:
        FUN_1500_650a(param_2,param_2 >> 0xf,8,uVar9);
        return;
      }
      if (param_2 == 0x214) {
        if (param_3 != '\0') {
          cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
          if (cVar2 == '\0') {
            return;
          }
          FUN_1570_056e((int)_local_a,(int)((ulong)_local_a >> 0x10));
          return;
        }
        uVar9 = FUN_1570_055e();
        lVar7 = CONCAT22(in_DX,uVar9);
      }
      else if (param_2 < 0x215) {
        if (param_2 == 0x210) {
          if (param_3 != '\0') {
            cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
            if (cVar2 == '\0') {
              return;
            }
            FUN_1390_090a((int)_local_a,(int)((ulong)_local_a >> 0x10));
            return;
          }
          uVar9 = FUN_1390_08fc();
          lVar7 = CONCAT22(in_DX,uVar9);
        }
        else if (param_2 == 0x211) {
          if (param_3 != '\0') {
            cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
            if (cVar2 == '\0') {
              return;
            }
            FUN_1390_092c((int)_local_a,(int)((ulong)_local_a >> 0x10));
            return;
          }
          uVar9 = FUN_1390_091e();
          lVar7 = CONCAT22(in_DX,uVar9);
        }
        else {
          if (param_2 == 0x212) {
            if (param_3 != '\0') {
              cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
              if (cVar2 == '\0') {
                return;
              }
              FUN_1390_08d4(local_a);
              return;
            }
            iVar3 = FUN_1390_08ca();
            goto LAB_12e0_3a3e;
          }
          if (param_2 != 0x213) {
LAB_12e0_390e:
            uVar9 = 0x37;
            goto LAB_12e0_430a;
          }
          if (param_3 != '\0') {
            cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
            if (cVar2 == '\0') {
              return;
            }
            FUN_1390_08ec((int)_local_a,(int)((ulong)_local_a >> 0x10));
            return;
          }
          uVar9 = FUN_1390_08e6();
          lVar7 = CONCAT22(in_DX,uVar9);
        }
      }
      else {
        if (param_2 == 0x234) {
          if (param_3 == '\0') {
            uVar9 = FUN_1568_095a();
            *(undefined2 *)((long *)param_1 + 1) = uVar9;
            *(uint *)((int)(long *)param_1 + 6) = in_DX;
            if (in_DX == 0 && (int)((long *)param_1)[1] == 0) {
              return;
            }
            FUN_1538_0080((int)((long *)param_1)[1],(int)((ulong)((long *)param_1)[1] >> 0x10));
            *param_1 = 6;
            return;
          }
          cVar2 = FUN_1538_00ac(&local_6,unaff_SS,(long *)param_1,uVar10);
          if (cVar2 != '\0') {
            FUN_1568_0a92((int)local_6,(int)(local_6 >> 0x10));
            return;
          }
          goto LAB_12e0_4308;
        }
        if (param_2 != 0x239) {
          if (param_2 == 0x251) {
            if (param_3 != '\0') {
              cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
              if (cVar2 == '\0') {
                return;
              }
              if ((uStack_8 | local_a) == 0) {
                uVar9 = 0;
              }
              else {
                uVar9 = (undefined2)CONCAT31((uint3)(byte)((uStack_8 | local_a) >> 8),1);
              }
              FUN_1570_05d0(uVar9);
              return;
            }
            cVar2 = FUN_1570_05c2();
          }
          else {
            if (param_2 != 0x252) {
              if (param_2 == 0x253) {
                if (param_3 == '\0') {
                  FUN_1568_0852(&local_e,unaff_SS);
                  goto LAB_12e0_3b26;
                }
                cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
                if (cVar2 == '\0') {
                  return;
                }
                puVar4 = (undefined4 *)
                         FUN_1558_020c(&local_6,(int)_local_a,(int)((ulong)_local_a >> 0x10));
                local_e = *puVar4;
                cVar2 = FUN_1568_086a(&local_e,unaff_SS);
                goto LAB_12e0_3b13;
              }
              goto LAB_12e0_390e;
            }
            if (param_3 != '\0') {
              cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
              if (cVar2 == '\0') {
                return;
              }
              if ((uStack_8 | local_a) == 0) {
                uVar9 = 0;
              }
              else {
                uVar9 = (undefined2)CONCAT31((uint3)(byte)((uStack_8 | local_a) >> 8),1);
              }
              FUN_1568_0936(uVar9);
              return;
            }
            cVar2 = FUN_1568_0922();
          }
          goto LAB_12e0_3a3d;
        }
        if (param_3 != '\0') {
          cVar2 = FUN_1090_02c6(&local_a,unaff_SS,(long *)param_1,uVar10);
          if (cVar2 == '\0') {
            return;
          }
          FUN_1570_05ac((int)_local_a,(int)((ulong)_local_a >> 0x10));
          return;
        }
        uVar9 = FUN_1570_059c();
        lVar7 = CONCAT22(in_DX,uVar9);
      }
    }
LAB_12e0_3a3f:
    *(int *)((long *)param_1 + 1) = (int)lVar7;
    *(undefined2 *)((int)(long *)param_1 + 6) = (int)((ulong)lVar7 >> 0x10);
  }
  return;
}


