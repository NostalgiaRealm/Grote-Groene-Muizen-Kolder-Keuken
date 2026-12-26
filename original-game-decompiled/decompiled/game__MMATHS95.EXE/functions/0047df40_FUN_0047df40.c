
/* ==== FUN_0047df40 @ 0047df40 ==== 
 * signature: ushort __stdcall FUN_0047df40(int * param_1, HMENU param_2, undefined4 param_3, int param_4)
 * body: 0047df40-0047e3a3
 */

ushort FUN_0047df40(int *param_1,HMENU param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  undefined2 uVar4;
  bool bVar5;
  ushort uVar6;
  short sVar7;
  ushort *puVar8;
  undefined3 extraout_var;
  int iVar9;
  HMENU uIDNewItem;
  undefined2 extraout_var_00;
  LPCSTR lpNewItem;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined1 auStackY_dd [9];
  undefined4 uStackY_d4;
  ushort uVar15;
  byte local_b0;
  byte bStack_af;
  ushort local_ac;
  ushort local_aa;
  byte *local_a4;
  undefined4 local_9c [7];
  byte local_80;
  char local_7f;
  
  local_ac = 0;
  puVar8 = FUN_0040e030(0x400);
  if (puVar8 == (ushort *)0x0) {
    local_aa = 0;
  }
  else {
    iVar3 = *param_1;
    uVar15 = (ushort)param_3;
    if ((param_4 == 0) && (DAT_005183a8 != 0)) {
      FUN_0047d6f0(local_9c);
      uVar6 = FUN_0047db90(iVar3);
      uVar10 = 0;
      iVar9 = DAT_005180fc;
      if (uVar6 != 0) {
        do {
          iVar9 = DAT_005180fc;
          if (0x3f < uVar10) break;
          uVar11 = (uint)uVar10;
          uVar10 = uVar10 + 1;
          (puVar8 + uVar11 * 2)[0] = 0;
          (puVar8 + uVar11 * 2)[1] = 0;
          iVar9 = DAT_005180fc;
        } while (uVar10 < uVar6);
      }
      for (; (iVar9 != 0 && ((*(byte *)(iVar9 + 1) & 0x80) == 0)); iVar9 = iVar9 + 0x48) {
        uVar10 = FUN_0047dee0(uVar15);
        if ((*(ushort *)(iVar9 + 2) != 0) &&
           (((int)(short)(&DAT_0050e9f8)[*(ushort *)(iVar9 + 2)] == (uint)uVar10 &&
            (bVar5 = FUN_0047df10(uVar15), CONCAT31(extraout_var,bVar5) == 0)))) {
          if ((*(byte *)(iVar9 + 1) & 2) == 0) {
            *(int *)(puVar8 + (uint)*(ushort *)(iVar9 + 4) * 2 + -2) = iVar9;
          }
          else {
            *(int *)(puVar8 + ((uint)uVar6 - (uint)*(ushort *)(iVar9 + 4)) * 2) = iVar9;
          }
          if (*(byte *)(iVar9 + 6) != 0) {
            auStackY_dd[*(byte *)(iVar9 + 6)] = 1;
          }
        }
      }
    }
    pbVar13 = (byte *)(iVar3 + 0xe) + (ushort)(*(byte *)(iVar3 + 0xe) + 1);
    iVar9 = FUN_0047d6d0(iVar3);
    if (iVar9 == 0) {
      local_aa = 0;
      bVar1 = *pbVar13;
      while (bVar1 != 0) {
        uIDNewItem = (HMENU)(uint)(local_aa | uVar15);
        uVar11 = 0;
        pbVar14 = pbVar13 + (ushort)(*pbVar13 + 1);
        bVar1 = *pbVar14;
        uVar4 = *(undefined2 *)(pbVar14 + 1);
        bVar2 = pbVar14[3];
        if ((param_4 == 0) && (DAT_005183a8 != 0)) {
          iVar9 = *(int *)(puVar8 + (uint)local_aa * 2);
        }
        else {
          iVar9 = 0;
        }
        if (iVar9 == 0) {
          if ((bVar1 & 0x80) == 0) {
            FUN_0047d740(pbVar13,&local_80,-(uint)(param_4 == 0) & (uint)local_9c);
          }
          else {
            FUN_00435760(pbVar13,&local_80);
          }
        }
        else {
          lstrcpyA((LPSTR)&local_80,(LPCSTR)(iVar9 + 8));
        }
        if ((local_aa + 1 < 0x20) &&
           ((((&DAT_00516aec)[local_aa] & *(uint *)(iVar3 + 10)) == 0 ||
            ((*(uint *)(iVar3 + 10) & 1) == 0)))) {
          uVar11 = 3;
        }
        if ((local_80 == 0x2d) && (local_7f == '\0')) {
          uVar11 = (uint)(ushort)((ushort)uVar11 | 0x800);
        }
        local_b0 = (byte)uVar4;
        bStack_af = (byte)((ushort)uVar4 >> 8);
        if (local_b0 == 0x1b) {
          if ((bStack_af != 0) && ((uVar11 & 2) == 0)) {
            uVar12 = 0;
            do {
              if ((&DAT_0050e908)[uVar12] == (ushort)bStack_af) {
                if (param_4 == 0) {
                  uIDNewItem = CreateMenu();
                }
                else {
                  uIDNewItem = CreatePopupMenu();
                }
                sVar7 = FUN_0047ddf0((&DAT_0050ea50)[uVar12],(&DAT_0050e908)[uVar12],2);
                uVar11 = (uint)(ushort)((ushort)uVar11 | 0x10);
                uStackY_d4 = 0x47e20d;
                FUN_0047df40((int *)(&DAT_0050ea50)[uVar12],uIDNewItem,
                             CONCAT22(extraout_var_00,sVar7 << 8),0);
                break;
              }
              uVar6 = (short)uVar12 + 1;
              uVar12 = (uint)uVar6;
            } while (uVar6 < 0x40);
          }
        }
        else {
          FUN_0047d970((LPSTR)&local_80,local_b0,(uint)((bVar2 & 0x80) != 0));
          if ((bVar1 & 0x7f) == 0) {
LAB_0047e25e:
            local_ac = local_ac + 1;
          }
          else {
            uVar11 = (uint)(ushort)((ushort)uVar11 | 0x100);
            local_a4 = (byte *)FUN_0047dbd0((int)param_1,local_aa | uVar15);
            if ((local_b0 == 0x1e) || (local_b0 == 0x1d)) goto LAB_0047e25e;
            local_ac = local_ac + 2;
          }
          if (bStack_af != 0) {
            uVar11 = (uint)(ushort)((ushort)uVar11 | 8);
          }
        }
        if (local_ac < DAT_00513c40) {
          pbVar13 = &local_80;
          if ((uVar11 & 0x100) != 0) {
            pbVar13 = local_a4;
          }
          uStackY_d4 = 0x47e29f;
          AppendMenuA(param_2,uVar11,(UINT_PTR)uIDNewItem,(LPCSTR)pbVar13);
        }
        else if (local_ac == DAT_00513c40) {
          uStackY_d4 = 0x47e2d4;
          AppendMenuA(param_2,uVar11,CONCAT31((uint3)(byte)((uint)param_3 >> 8),0xff),&DAT_0050e9d8)
          ;
        }
        else if ((uVar11 & 8) != 0) {
          CheckMenuItem(param_2,DAT_00513c40 - 1,0x408);
        }
        local_aa = local_aa + 1;
        pbVar13 = pbVar14 + 4;
        bVar1 = pbVar14[4];
      }
      if (uVar15 == 0x100) {
        DAT_0050e8b8 = local_aa - 1 | 0x100;
      }
      FUN_0047e670(param_1);
      FUN_0040dd20((uint)puVar8);
    }
    else {
      sVar7 = FUN_0047ddf0((int)param_1,*(short *)*param_1,2);
      lpNewItem = (LPCSTR)FUN_0047dbd0((int)param_1,sVar7 << 8);
      uStackY_d4 = 0x47e388;
      AppendMenuA(param_2,0x100,(uint)(ushort)(sVar7 << 8),lpNewItem);
      FUN_0040dd20((uint)puVar8);
      local_aa = 1;
    }
  }
  return local_aa;
}


