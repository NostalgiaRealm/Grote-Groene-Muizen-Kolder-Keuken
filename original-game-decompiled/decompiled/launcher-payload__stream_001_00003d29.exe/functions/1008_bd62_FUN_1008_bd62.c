
/* ==== FUN_1008_bd62 @ 1008:bd62 ==== 
 * signature: undefined __cdecl16far FUN_1008_bd62(void)
 * body: 1008:bd62-1008:c0ed
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __cdecl16far
FUN_1008_bd62(undefined2 param_1,undefined2 param_2,int param_3,int param_4,int param_5,uint param_6
             ,int param_7,int param_8,undefined2 *param_9,int param_10,uint *param_11)

{
  uint *puVar1;
  undefined2 *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int in_DX;
  int extraout_DX;
  int extraout_DX_00;
  int extraout_DX_01;
  int extraout_DX_02;
  char *pcVar9;
  int iVar10;
  undefined2 uVar11;
  undefined2 uVar12;
  undefined2 unaff_SS;
  bool bVar13;
  undefined4 uVar14;
  char local_114 [256];
  undefined2 local_14;
  undefined2 local_12;
  char *local_10;
  int local_6;
  
  if (param_10 != 0 || param_9 != (undefined2 *)0x0) {
    puVar2 = (undefined2 *)((int)_DAT_1018_052a + 0x78);
    uVar14 = (*(code *)*puVar2)();
    in_DX = (int)((ulong)uVar14 >> 0x10);
    *param_9 = (int)uVar14;
    param_9[1] = in_DX;
  }
  if (param_11._2_2_ != 0 || (uint *)param_11 != (uint *)0x0) {
    ((uint *)param_11)[1] = 0;
    *param_11 = 0;
  }
  iVar4 = FUN_1010_3ca8(param_1,param_2,0,0);
  if ((iVar4 == -1) && (in_DX == -1)) {
    cVar3 = '\x01';
  }
  else {
    if (param_4 == 0 && param_3 == 0) {
      iVar5 = in_DX;
      uVar11 = FUN_1008_c0ee(param_1,param_2);
      LSTRCPY(0x1008,(uint)DAT_1018_04fd * 0x100 + DAT_1018_0476,DAT_1018_0478,local_114);
      LSTRCAT(0x1088,0x704e,0x1010,local_114);
      uVar12 = 0x1088;
      LSTRCAT(0x1088,uVar11,iVar5,local_114);
      iVar10 = 0;
      iVar5 = extraout_DX;
      do {
        if (iVar10 != 0) {
          iVar5 = LSTRLEN(uVar12,local_114);
          local_10 = local_114 + iVar5;
          for (pcVar9 = local_10; ((local_114 < pcVar9 && (*pcVar9 != '\\')) && (*pcVar9 != '.'));
              pcVar9 = pcVar9 + -1) {
          }
          if (*pcVar9 != '.') {
            pcVar9 = local_10;
          }
          _WSPRINTF(0x1088,pcVar9,unaff_SS,0x7628,0x1010,iVar10);
          iVar5 = extraout_DX_00;
        }
        iVar10 = iVar10 + 1;
        if (999 < iVar10) break;
        uVar12 = 0x1010;
        iVar6 = FUN_1010_41aa(local_114);
      } while (iVar6 == 0);
    }
    else {
      LSTRCPY(0x1010,param_3,param_4,local_114);
      iVar5 = extraout_DX_01;
    }
    FUN_1008_bc9e(local_114);
    if (param_5 != 0) {
      LSTRCPY(0x1008,local_114,unaff_SS,param_1);
      iVar5 = extraout_DX_02;
    }
    FUN_1010_386c(local_114);
    local_6 = -1;
    iVar10 = -1;
    if ((param_8 != 0) &&
       ((local_6 = FUN_1010_3ca8(local_114), iVar10 = iVar5, local_6 != -1 || (iVar5 != -1)))) {
      FUN_1010_3e3a(local_6,iVar5,0,0,2);
    }
    if (((local_6 == -1) && (iVar10 == -1)) &&
       ((local_6 = FUN_1010_3ca8(local_114), iVar10 = iVar5, local_6 == -1 && (iVar5 == -1)))) {
      FUN_1010_3fb6(iVar4,in_DX);
      iVar4 = FUN_1010_41aa(local_114);
      cVar3 = (-(iVar4 == 0) & 1U) + 1;
    }
    else {
      while( true ) {
        uVar8 = FUN_1010_3d6e(iVar4,in_DX,DAT_1018_08dc,_DAT_1018_08de,0x7800);
        iVar5 = (int)_DAT_1018_052a;
        uVar11 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        if ((((int)uVar8 < 1) || (*(int *)(iVar5 + 0x16) != 0)) || (*(char *)(iVar5 + 0x18) != '\0')
           ) break;
        iVar5 = (int)uVar8 >> 0xf;
        if (param_11._2_2_ != 0 || (uint *)param_11 != (uint *)0x0) {
          uVar7 = *param_11;
          *param_11 = *param_11 + uVar8;
          ((uint *)param_11)[1] = ((uint *)param_11)[1] + iVar5 + (uint)CARRY2(uVar7,uVar8);
        }
        if (param_10 != 0 || param_9 != (undefined2 *)0x0) {
          puVar2 = (undefined2 *)((int)_DAT_1018_052a + 0x78);
          uVar14 = (*(code *)*puVar2)(0x1010,uVar8,DAT_1018_08dc,_DAT_1018_08de);
          *param_9 = (int)uVar14;
          param_9[1] = (int)((ulong)uVar14 >> 0x10);
        }
        iVar6 = (int)_DAT_1018_052a;
        uVar11 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
        if ((param_7 < iVar5) || ((param_7 <= iVar5 && (param_6 < uVar8)))) {
          puVar1 = (uint *)(iVar6 + 0x10);
          uVar7 = *puVar1;
          *puVar1 = *puVar1 + param_6;
          *(int *)(iVar6 + 0x12) = *(int *)(iVar6 + 0x12) + param_7 + (uint)CARRY2(uVar7,param_6);
          param_7 = 0;
          param_6 = 0;
        }
        else {
          puVar1 = (uint *)(iVar6 + 0x10);
          uVar7 = *puVar1;
          *puVar1 = *puVar1 + uVar8;
          *(int *)(iVar6 + 0x12) = *(int *)(iVar6 + 0x12) + iVar5 + (uint)CARRY2(uVar7,uVar8);
          bVar13 = param_6 < uVar8;
          param_6 = param_6 - uVar8;
          param_7 = (param_7 - iVar5) - (uint)bVar13;
        }
        uVar7 = FILEWRITE(uVar8,DAT_1018_08dc,_DAT_1018_08de,local_6,iVar10);
        if (uVar7 != uVar8) {
          *(undefined1 *)((int)_DAT_1018_052a + 0x18) = 1;
        }
        if ((param_7 < 0) || ((param_7 < 1 && (param_6 == 0)))) {
          uVar11 = 0;
        }
        else {
          uVar11 = 1;
        }
        UPDATESCREEN(uVar11);
      }
      puVar1 = (uint *)(iVar5 + 0x10);
      uVar8 = *puVar1;
      *puVar1 = *puVar1 + param_6;
      *(int *)(iVar5 + 0x12) = *(int *)(iVar5 + 0x12) + param_7 + (uint)CARRY2(uVar8,param_6);
      FUN_1010_3f1c(iVar4,in_DX,&local_14);
      FUN_1010_3e8a(local_6,iVar10,local_14,local_12);
      FUN_1010_3fb6(iVar4,in_DX);
      FUN_1010_3fb6(local_6,iVar10);
      uVar11 = (undefined2)((ulong)_DAT_1018_052a >> 0x10);
      if ((*(int *)((int)_DAT_1018_052a + 0x16) != 0) ||
         (*(char *)((int)_DAT_1018_052a + 0x18) != '\0')) {
        FUN_1010_3818(local_114);
      }
      cVar3 = '\0';
    }
  }
  return cVar3;
}


