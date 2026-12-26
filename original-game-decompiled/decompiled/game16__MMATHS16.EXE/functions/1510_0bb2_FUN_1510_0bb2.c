
/* ==== FUN_1510_0bb2 @ 1510:0bb2 ==== 
 * signature: undefined __stdcall16far FUN_1510_0bb2(void)
 * body: 1510:0bb2-1510:0c26;1510:0c28-1510:0c6e;1510:0c70-1510:0c7e;1510:0c80-1510:0c84;1510:0c86-1510:0c8a;1510:0c8c-1510:0c90;1510:0c92-1510:0c96;1510:0c98-1510:0d08;1510:0d0a-1510:0e94;1510:0e96-1510:0f11
 */

uint __stdcall16far
FUN_1510_0bb2(int param_1,int param_2,undefined2 param_3,undefined4 *param_4,undefined4 *param_5)

{
  long lVar1;
  uint uVar2;
  undefined2 *puVar3;
  uint in_AX;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined2 uVar13;
  undefined2 unaff_CS;
  int unaff_SS;
  undefined1 *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined1 local_76 [64];
  undefined4 *local_36;
  int local_34;
  undefined4 local_32;
  long local_2e;
  undefined4 local_2a;
  undefined4 local_26;
  long local_22;
  undefined1 *local_1e;
  long local_e;
  int local_8;
  int iStack_6;
  
  if (param_2 < 0) {
LAB_1510_0bbe:
    return in_AX & 0xff00;
  }
  uVar7 = *(uint *)0x8784;
  uVar13 = (undefined2)((ulong)*param_4 >> 0x10);
  iVar11 = (int)*param_4;
  puVar15 = (undefined4 *)*(undefined4 *)(iVar11 + 0x20);
  uVar16 = *(undefined4 *)puVar15;
  uVar2 = *(uint *)((int)uVar16 + 0x14 + param_2 * 2);
  uVar4 = uVar2 & 0x3fff;
  if ((param_5 == (undefined4 *)0x0) && ((uVar2 & 0xc000) == 0)) {
    uVar13 = 0x4a;
  }
  else {
    iVar11 = 1;
    if (uVar4 != 0) {
      uVar16 = *puVar15;
      piVar5 = (int *)((int)uVar16 + (param_2 + 1) * 2 + 0x14);
      do {
        iVar10 = *piVar5;
        if (iVar10 == 0xf1) {
          iVar10 = 4;
        }
        else if (iVar10 < 0xf2) {
          if (iVar10 == 10) goto LAB_1510_0d0f;
          if (iVar10 == 0xe9) {
            iVar10 = 1;
          }
          else {
LAB_1510_0c6a:
            iVar10 = -1;
          }
        }
        else if (iVar10 == 0x159) {
          iVar10 = 9;
        }
        else if (iVar10 == 0x1ed) {
          iVar10 = 8;
        }
        else {
          if (iVar10 != 0x1ee) goto LAB_1510_0c6a;
          iVar10 = 6;
        }
        if (iVar10 != -1) {
          iVar8 = ((int *)DAT_1608_8774)[1];
          iVar6 = (iVar11 - DAT_1608_8784) * 8 + *DAT_1608_8774 + DAT_1608_877c;
          if ((*(int *)(iVar6 + -8) != iVar10) || (*(int *)(iVar6 + -6) != iVar10 >> 0xf)) {
            uVar16 = *(undefined4 *)(int *)(iVar6 + -8);
            uVar7 = FUN_1500_6ea4((int)uVar16,(int)((ulong)uVar16 >> 0x10),
                                  (int)*(undefined4 *)(iVar6 + -4),
                                  (int)((ulong)*(undefined4 *)(iVar6 + -4) >> 0x10),iVar10);
            uVar9 = (ulong)uVar7;
            goto LAB_1510_0f0a;
          }
        }
        piVar5 = piVar5 + 1;
        iVar11 = iVar11 + 1;
      } while (iVar11 <= (int)uVar4);
    }
    if (uVar4 == uVar7) {
LAB_1510_0d0f:
      iVar11 = (int)DAT_1608_8784 >> 0xf;
      local_22 = (long)(int)DAT_1608_8784;
      if (((int)DAT_1608_8784 < 0 && -1 < iVar11) || ((-1 < iVar11 && (8 < DAT_1608_8784)))) {
        unaff_CS = 0x1068;
        local_e = FUN_1068_082c(1,DAT_1608_8784 * 8,
                                ((iVar11 * 2 + (uint)CARRY2(DAT_1608_8784,DAT_1608_8784)) * 2 +
                                (uint)CARRY2(DAT_1608_8784 * 2,DAT_1608_8784 * 2)) * 2 +
                                (uint)CARRY2(DAT_1608_8784 * 4,DAT_1608_8784 * 4));
        if (local_e == 0) {
          local_1e = (undefined1 *)0x0;
          iVar11 = 0;
        }
        else {
          unaff_CS = 0x1010;
          puVar14 = (undefined1 *)FUN_1010_0446(0,0,local_e);
          iVar11 = (int)((ulong)puVar14 >> 0x10);
          local_1e = (undefined1 *)puVar14;
          lVar1 = 1;
          if (0 < local_22) {
            local_8 = 8;
            do {
              iStack_6 = (int)lVar1;
              iVar10 = ((int *)DAT_1608_8774)[1];
              iVar8 = (iStack_6 - DAT_1608_8784) * 8 + *DAT_1608_8774 + DAT_1608_877c;
              *(undefined4 *)(local_1e + local_8 + -8) = *(undefined4 *)(iVar8 + -8);
              *(undefined4 *)(local_1e + local_8 + -4) = *(undefined4 *)(iVar8 + -4);
              local_8 = local_8 + 8;
              lVar1 = lVar1 + 1;
            } while (lVar1 <= local_22);
          }
        }
      }
      else {
        local_e = 0;
        local_1e = local_76;
        lVar1 = 1;
        iVar11 = unaff_SS;
        if (0 < local_22) {
          local_8 = 8;
          do {
            iStack_6 = (int)lVar1;
            iVar10 = ((int *)DAT_1608_8774)[1];
            iVar8 = (iStack_6 - DAT_1608_8784) * 8 + *DAT_1608_8774 + DAT_1608_877c;
            *(undefined4 *)(local_76 + local_8 + -8) = *(undefined4 *)(iVar8 + -8);
            *(undefined4 *)(local_76 + local_8 + -4) = *(undefined4 *)(iVar8 + -4);
            local_8 = local_8 + 8;
            lVar1 = lVar1 + 1;
          } while (lVar1 <= local_22);
        }
      }
      in_AX = 0;
      if (iVar11 == 0 && local_1e == (undefined1 *)0x0) goto LAB_1510_0bbe;
      local_36 = (undefined4 *)param_5;
      local_34 = param_5._2_2_;
      local_32 = 0;
      local_22 = (long)(int)uVar7;
      local_2a = 2;
      local_26 = 0;
      if (param_5._2_2_ == 0 && (undefined4 *)param_5 == (undefined4 *)0x0) {
        uVar13 = (undefined2)((ulong)*param_4 >> 0x10);
        iVar11 = (int)*param_4;
        puVar12 = (undefined4 *)*(undefined2 *)(iVar11 + 0x28);
        iVar11 = *(int *)(iVar11 + 0x2a);
      }
      else {
        uVar13 = (undefined2)((ulong)*param_5 >> 0x10);
        iVar11 = (int)*param_5;
        puVar12 = (undefined4 *)*(undefined2 *)(iVar11 + 0xc);
        iVar11 = *(int *)(iVar11 + 0xe);
      }
      puVar15 = (undefined4 *)CONCAT22(iVar11,puVar12);
      local_2e = (long)param_1;
      if (iVar11 == 0 && puVar12 == (undefined4 *)0x0) {
        puVar15 = (undefined4 *)FUN_1510_0b16((undefined4 *)param_4,param_4._2_2_);
        uVar13 = (undefined2)((ulong)*param_4 >> 0x10);
        iVar11 = (int)*param_4;
        *(undefined2 *)(iVar11 + 0x28) = (undefined4 *)puVar15;
        *(undefined2 *)(iVar11 + 0x2a) = (int)((ulong)puVar15 >> 0x10);
      }
      puVar3 = (undefined2 *)((int)*puVar15 + 0xc);
      uVar16 = (*(code *)*puVar3)(unaff_CS,puVar15,&local_36);
      if (local_e != 0) {
        FUN_1058_0a5e((int)local_e,(int)((ulong)local_e >> 0x10));
      }
      uVar7 = (uint)((ulong)uVar16 >> 0x10) | (uint)uVar16;
      uVar9 = (ulong)uVar7;
      if (uVar7 == 0) {
        uVar7 = FUN_1078_0258((int)local_26,(int)((ulong)local_26 >> 0x10),(undefined2)local_2a);
        uVar9 = (ulong)uVar7;
      }
      goto LAB_1510_0f0a;
    }
    uVar13 = 0x19;
  }
  uVar7 = FUN_1500_64f4(uVar13);
  uVar9 = (ulong)uVar7;
LAB_1510_0f0a:
  return (uint)CONCAT31((int3)(uVar9 >> 8),1);
}


