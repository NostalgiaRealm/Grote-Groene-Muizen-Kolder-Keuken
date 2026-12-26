
/* ==== FUN_1010_1b66 @ 1010:1b66 ==== 
 * signature: undefined __cdecl16far FUN_1010_1b66(void)
 * body: 1010:1b66-1010:1db8
 */

void __cdecl16far FUN_1010_1b66(undefined2 param_1,undefined2 param_2,uint param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint extraout_DX;
  undefined2 extraout_DX_00;
  undefined2 uVar3;
  uint extraout_DX_01;
  uint uVar4;
  uint extraout_DX_02;
  undefined2 unaff_SS;
  char local_47a [256];
  byte local_37a;
  undefined1 local_20d [259];
  undefined1 local_10a [256];
  undefined2 local_a;
  uint uStack_8;
  char *local_6;
  uint local_4;
  
  iVar1 = FUN_1010_3952(param_1,param_2,7,local_47a);
  while (iVar1 == 0) {
    LSTRCPY(0x1010,param_1,param_2,local_10a);
    uVar4 = extraout_DX;
    local_6 = (char *)FUN_1010_6bd2(local_10a);
    if (*local_6 == '\\') {
      local_6 = local_6 + 1;
    }
    local_4 = uVar4;
    LSTRCPY(0x1010,local_47a,unaff_SS,local_6);
    if (param_4 == 0) {
      if (local_47a[0] != '.') {
        local_4 = 0x20;
        if ((param_3 & 1) != 0) {
          local_4 = 0x21;
        }
        if ((param_3 & 2) != 0) {
          local_4 = local_4 | 2;
        }
        if ((param_3 & 4) != 0) {
          local_4 = local_4 | 4;
        }
        if ((param_3 & 0x10) != 0) {
          local_4 = local_4 & 0xffdf;
        }
        FUN_1010_386c(local_10a);
      }
    }
    else if ((local_37a & 0x10) == 0) {
      FUN_1010_386c(local_10a);
      if (DAT_1018_04fd != '\0') {
        FUN_1008_bd62(local_10a);
      }
      FUN_1010_3818(local_10a);
    }
    iVar1 = FUN_1010_3b4a(local_47a);
  }
  FUN_1010_3bf0(local_47a);
  if ((param_3 & 8) != 0) {
    LSTRCPY(0x1010,param_1,param_2,local_10a);
    uVar3 = extraout_DX_00;
    uVar2 = FUN_1010_6bd2(local_10a);
    LSTRCPY(0x1010,0x7850,0x1010,uVar2);
    uVar4 = extraout_DX_01;
    iVar1 = FUN_1010_3952(local_10a);
    while (iVar1 == 0) {
      if (((local_37a & 0x10) != 0) && (local_47a[0] != '.')) {
        uVar2 = FUN_1010_6bd2(param_1,param_2,0x5c,uVar3);
        local_4 = uVar4;
        LSTRCPY(0x1010,local_10a,unaff_SS,local_20d + 3);
        iVar1 = LSTRLEN(0x1088,local_20d + 3);
        LSTRCPY(0x1088,local_47a,unaff_SS,local_20d + iVar1);
        LSTRCAT(0x1088,uVar2,local_4,local_20d + 3);
        uVar4 = extraout_DX_02;
        uVar2 = FUN_1008_c0ee(local_20d + 3);
        _local_a = CONCAT22(uVar4,uVar2);
        FUN_1010_1b66(local_20d + 3);
        if ((param_4 != 0) && ((param_3 & 4) != 0)) {
          *(undefined1 *)((int)_local_a + -1) = 0;
          FUN_1010_377a(local_20d + 3);
        }
      }
      iVar1 = FUN_1010_3b4a(local_47a);
    }
    FUN_1010_3bf0(local_47a);
  }
  return;
}


