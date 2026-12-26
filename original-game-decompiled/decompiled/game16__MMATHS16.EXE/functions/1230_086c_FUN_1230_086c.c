
/* ==== FUN_1230_086c @ 1230:086c ==== 
 * signature: undefined __stdcall16far FUN_1230_086c(void)
 * body: 1230:086c-1230:08a6;1230:08a8-1230:08e0;1230:08e2-1230:0950;1230:0952-1230:0bbe;1230:0bc0-1230:0c18
 */

void __stdcall16far FUN_1230_086c(int param_1,ulong *param_2,double *param_3)

{
  code *pcVar1;
  char cVar2;
  uint uVar3;
  double *pdVar4;
  int iVar5;
  undefined2 uVar6;
  uint uVar7;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 extraout_DX_00;
  double *pdVar8;
  char *pcVar9;
  char *pcVar10;
  ulong *puVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  bool bVar13;
  longdouble lVar14;
  undefined4 uVar15;
  ulong uVar16;
  undefined2 uVar17;
  uint local_2e;
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int iStack_1a;
  int iStack_18;
  undefined1 uStack_16;
  byte bStack_15;
  undefined8 local_14;
  undefined4 local_c;
  uint local_8;
  undefined4 local_6;
  
  uVar17 = 0x1610;
  pdVar8 = (double *)param_3;
  uVar6 = (undefined2)((ulong)param_3 >> 0x10);
  uVar12 = (undefined2)((ulong)param_2 >> 0x10);
  if (param_1 == 9) {
    local_c = param_3;
    local_6 = (char *)CONCAT22(uVar6,(char *)((int)pdVar8 + 5));
    local_14 = (double)CONCAT44(*(undefined4 *)&DAT_1610_1eec,*(undefined4 *)&DAT_1610_1ee8);
    local_8 = 0xffff;
    if ((char *)((int)pdVar8 + 5) < (char *)((int)pdVar8 + *(byte *)((int)pdVar8 + 4) + 5)) {
      lVar14 = (longdouble)*(double *)0x1ef0;
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
      pcVar9 = (char *)local_6;
      uVar7 = local_8;
      do {
        pcVar10 = pcVar9 + 1;
        local_14 = (double)((longdouble)local_14 * lVar14 + (longdouble)(*pcVar9 + -0x30));
        pcVar1 = (code *)swi(0x3d);
        (*pcVar1)();
        uVar7 = uVar7 + 1;
        pcVar9 = pcVar10;
        uVar6 = local_c._2_2_;
      } while (pcVar10 < (char *)((int)pdVar8 + *(byte *)((int)pdVar8 + 4) + 5));
    }
    else {
      uVar7 = 0xffff;
    }
    iVar5 = *(int *)((int)pdVar8 + 2);
    if (iVar5 < 0) {
      uVar3 = -iVar5;
      if ((int)uVar7 < -iVar5) {
        uVar3 = uVar7;
      }
      uVar16 = (ulong)uVar3;
      if (0 < (int)uVar3) {
        iVar5 = iVar5 + uVar3;
        lVar14 = (longdouble)*(double *)0x1f1a;
        pcVar1 = (code *)swi(0x3d);
        (*pcVar1)();
        local_6 = (char *)CONCAT22(iVar5,(char *)local_6);
        while (uVar7 = (int)uVar16 - 1, uVar16 = (ulong)uVar7, -1 < (int)uVar7) {
          local_14 = (double)(lVar14 * (longdouble)local_14);
          pcVar1 = (code *)swi(0x3d);
          (*pcVar1)();
        }
      }
    }
    pdVar4 = (double *)
             FUN_1230_0c1a(local_2c,iVar5,iVar5 >> 0xf,*(undefined4 *)0x1ef0,*(undefined4 *)0x1ef4);
    local_14 = *pdVar4 * local_14;
    pcVar1 = (code *)swi(0x3d);
    (*pcVar1)();
    bVar13 = *(char *)pdVar8 == '\0';
LAB_1230_0994:
    if (!bVar13) {
      local_14 = -local_14;
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
    }
  }
  else {
    if (param_1 == 0x80e) {
      uVar15 = *(undefined4 *)param_3;
      local_1c = (int)uVar15;
      iStack_1a = (int)((ulong)uVar15 >> 0x10);
      uVar16 = *(ulong *)((int)pdVar8 + 4);
      iStack_18 = (int)uVar16;
      uStack_16 = (undefined1)(uVar16 >> 0x10);
      bStack_15 = (byte)(uVar16 >> 0x18);
      if (((uint)(uVar16 >> 0x10) & 0x7ff0) != 0x7ff0) {
        *(qword *)param_2 = CONCAT17(bStack_15,CONCAT16(uStack_16,CONCAT24(iStack_18,uVar15)));
        pcVar1 = (code *)swi(0x3d);
        (*pcVar1)();
        return;
      }
      if (((iStack_18 == 0) && (iStack_1a == 0 && local_1c == 0)) && ((uVar16 & 0xf0000) == 0)) {
        FUN_1370_0a5c();
        return;
      }
      uVar16 = (ulong)CONCAT12((uVar16 & 0x80000000) != 0,(uint)((uVar16 & 0xc0000) != 0));
LAB_1230_0a20:
      FUN_1370_0a84(uVar15,uVar16,param_2);
      return;
    }
    if (param_1 != 0x810) {
      if (param_1 != 0x300e) {
        if (param_1 != 0x3010) {
          FUN_1370_0a4e(0x2d6d,0x1608);
          return;
        }
        if ((local_2e & 0x7fff) != 0x7fff) {
          local_6 = (char *)((ulong)local_6 & 0xffff);
          local_14 = *param_3;
          bVar13 = local_14 < *(double *)&DAT_1610_1ee8;
          if (bVar13) {
            local_14 = -local_14;
            pcVar1 = (code *)swi(0x3d);
            (*pcVar1)();
            in_DX = extraout_DX;
          }
          lVar14 = (longdouble)local_14;
          local_14 = (double)((longdouble)*(double *)0x1f2a + lVar14);
          lVar14 = ((longdouble)*(double *)0x1f2a + lVar14) * (longdouble)*(double *)0x1f32;
          thunk_FUN_1008_2de4(uVar17);
          if (lVar14 < (longdouble)*(double *)0x1f3a) {
            uVar6 = FUN_1008_0440();
            local_24 = CONCAT22(in_DX,uVar6);
            local_14 = (double)(lVar14 * (longdouble)*(double *)0x1f42 + (longdouble)local_14);
            pcVar1 = (code *)swi(0x3d);
            (*pcVar1)();
            uVar6 = extraout_DX_00;
            uVar17 = FUN_1008_0440();
            local_20 = CONCAT22(uVar6,uVar17);
            if (bVar13) {
              local_24 = local_24 | 0x80000000;
            }
            goto LAB_1230_0bfe;
          }
        }
        local_24 = 0x80000000;
        local_20 = 0;
LAB_1230_0bfe:
        *param_2 = local_24;
        ((ulong *)param_2)[1] = local_20;
        return;
      }
      local_24 = *(ulong *)param_3;
      uVar15 = *(undefined4 *)((int)pdVar8 + 4);
      iVar5 = *(int *)((int)pdVar8 + 6);
      local_20 = uVar15;
      if ((((int)local_24 == 0) && (*(int *)((int)pdVar8 + 2) == -0x8000)) &&
         (iVar5 == 0 && (int)uVar15 == 0)) {
        uVar16 = 0;
        uVar15 = 0;
        goto LAB_1230_0a20;
      }
      lVar14 = (longdouble)(CONCAT22(*(int *)((int)pdVar8 + 2),(int)local_24) & 0x7fffffff) *
               (longdouble)*(double *)0x1f22;
      local_14 = (double)lVar14;
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
      local_14 = (double)((longdouble)CONCAT22(iVar5,(int)uVar15) + lVar14);
      pcVar1 = (code *)swi(0x3d);
      (*pcVar1)();
      bVar13 = (local_24 & 0x80000000) == 0;
      goto LAB_1230_0994;
    }
    local_14._0_4_ = *(ulong *)param_3;
    local_14._4_4_ = *(undefined4 *)((int)pdVar8 + 4);
    if (((uint)(double *)local_c & 0x7fff) == 0x7fff) {
      uStack_16 = 0xf0;
      bStack_15 = 0x7f;
      cVar2 = FUN_1230_083e(*(ulong *)param_3,*(undefined4 *)((int)pdVar8 + 4));
      if (cVar2 != '\0') {
        bStack_15 = bStack_15 | 0x80;
      }
      iVar5 = FUN_1230_0742((ulong)local_14,local_14._4_4_);
      if (iVar5 == 0) {
        FUN_1370_0ace(&local_1c,unaff_SS,(ulong)local_14,local_14._4_4_);
      }
      puVar11 = (ulong *)&local_1c;
      goto LAB_1230_09a6;
    }
  }
  puVar11 = (ulong *)&local_14;
LAB_1230_09a6:
  *param_2 = *puVar11;
  ((ulong *)param_2)[1] = puVar11[1];
  return;
}


