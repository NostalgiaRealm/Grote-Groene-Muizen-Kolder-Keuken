
/* ==== FUN_1008_b61a @ 1008:b61a ==== 
 * signature: undefined __cdecl16far FUN_1008_b61a(void)
 * body: 1008:b61a-1008:ba09
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far
FUN_1008_b61a(int param_1,undefined2 param_2,int param_3,int param_4,char *param_5,char *param_6,
             undefined2 param_7,char *param_8,undefined2 param_9)

{
  byte bVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  int in_DX;
  undefined2 unaff_CS;
  undefined2 uVar8;
  undefined2 unaff_SS;
  char *pcVar9;
  char local_406 [1024];
  undefined2 local_6;
  undefined2 local_4;
  
  if ((DAT_1018_0010 == -1) && (DAT_1018_0012 == -1)) {
    return;
  }
  if (DAT_1018_04fe != 0) {
    return;
  }
  bVar1 = *_DAT_1018_00f4;
  uVar8 = unaff_CS;
  if (bVar1 == 0x12) {
LAB_1008_b669:
    if ((param_4 == 0 && param_3 == 0) && (DAT_1018_0518 == 0)) {
      if (param_5._2_2_ == 0 && (char *)param_5 == (char *)0x0) {
        local_6 = 0x7482;
      }
      else {
        local_6 = 0x7478;
      }
      local_4 = 0x1010;
LAB_1008_b6bf:
      unaff_CS = 0x1088;
      _WSPRINTF(uVar8,local_406);
      goto LAB_1008_b9d3;
    }
  }
  else {
    if (0x12 < bVar1) goto LAB_1008_b9d3;
    if (bVar1 == 0) goto LAB_1008_b669;
    if (bVar1 == 4) {
      if (*(char *)(param_1 + 1) == 'A') {
        FUN_1010_6b62(param_1,param_2,0x28);
        puVar3 = (undefined1 *)FUN_1010_6b62(param_1,param_2,0x2c);
        *puVar3 = 0;
        puVar3 = (undefined1 *)FUN_1010_6b62(puVar3 + 1,in_DX,0x2c);
        *puVar3 = 0;
        uVar8 = 0x1010;
        goto LAB_1008_b6bf;
      }
      if (*(char *)(param_1 + 1) != 'C') {
        return;
      }
      iVar4 = FUN_1010_6b62(param_1,param_2,0x28);
      iVar6 = in_DX;
      puVar3 = (undefined1 *)FUN_1010_6b62(param_1,param_2,0x29);
      *puVar3 = 0;
      uVar8 = 0x1010;
      puVar3 = (undefined1 *)FUN_1010_6b62(iVar4 + 1,in_DX,0x2c);
      if (iVar6 != 0 || puVar3 != (undefined1 *)0x0) {
        *puVar3 = 0;
      }
    }
    else {
      if (bVar1 == 5) {
        unaff_CS = 0x1088;
        _WSPRINTF();
        if (*param_6 != '\0') {
          LSTRCAT(0x1088,0x74da,0x1010,local_406);
          unaff_CS = 0x1088;
          LSTRCAT(0x1088,param_6,param_7,local_406);
        }
        goto LAB_1008_b9d3;
      }
      if (bVar1 != 10) goto LAB_1008_b9d3;
      if ((((byte *)_DAT_1018_00f4)[1] & 0x80) == 0) {
        _WSPRINTF();
        pcVar9 = local_406;
        uVar8 = unaff_SS;
        uVar7 = unaff_SS;
        iVar6 = DAT_1018_0010;
        uVar5 = LSTRLEN(0x1088,pcVar9);
        FILEWRITE(uVar5,uVar8,pcVar9,uVar7,iVar6);
        iVar6 = param_4;
        iVar4 = DAT_1018_0010;
        uVar8 = LSTRLEN(0x1010,param_3);
        uVar7 = 0x1010;
        FILEWRITE(uVar8,param_4,param_3,iVar6,iVar4);
        local_406[0] = '\0';
        if (*param_6 != '\0') {
          LSTRCAT(0x1010,0x753e,0x1010,local_406);
          uVar7 = 0x1088;
          LSTRCAT(0x1088,param_6,param_7,local_406);
        }
        if (*param_8 != '0') {
          LSTRCAT(uVar7,0x754e,0x1010,local_406);
          uVar7 = 0x1088;
          LSTRCAT(0x1088,param_8,param_9,local_406);
        }
        if (DAT_1018_00f4[1] != 0) {
          LSTRCAT(uVar7,0x755e,0x1010,local_406);
          iVar6 = LSTRLEN(0x1088,local_406);
          uVar7 = 0x1088;
          _WSPRINTF(0x1088,local_406 + iVar6);
        }
        LSTRCAT(uVar7,0x70c2,0x1010,local_406);
        pcVar9 = local_406;
        uVar8 = unaff_SS;
        uVar7 = unaff_SS;
        iVar6 = DAT_1018_0010;
        uVar5 = LSTRLEN(0x1088,pcVar9);
        FILEWRITE(uVar5,uVar8,pcVar9,uVar7,iVar6);
        cVar2 = *param_5;
        while (cVar2 != '\0') {
          _WSPRINTF(0x1010,local_406);
          pcVar9 = local_406;
          uVar8 = unaff_SS;
          uVar7 = unaff_SS;
          iVar6 = DAT_1018_0010;
          uVar5 = LSTRLEN(0x1088,pcVar9);
          FILEWRITE(uVar5,uVar8,pcVar9,uVar7,iVar6);
          for (; *(char *)param_5 != '\0'; param_5._0_2_ = (char *)param_5 + 1) {
          }
          param_5._0_2_ = (char *)param_5 + 1;
          if (*param_8 != '2') break;
          cVar2 = *(char *)param_5;
        }
        unaff_CS = 0x1010;
        local_406[0] = '\0';
        goto LAB_1008_b9d3;
      }
    }
  }
  unaff_CS = 0x1088;
  _WSPRINTF(uVar8,local_406);
LAB_1008_b9d3:
  if (local_406[0] != '\0') {
    LSTRCAT(unaff_CS,0x70c2,0x1010,local_406);
    pcVar9 = local_406;
    uVar8 = unaff_SS;
    iVar6 = DAT_1018_0010;
    uVar7 = LSTRLEN(0x1088,pcVar9);
    FILEWRITE(uVar7,unaff_SS,pcVar9,uVar8,iVar6);
  }
  return;
}


