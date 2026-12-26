
/* ==== FUN_1010_25e2 @ 1010:25e2 ==== 
 * signature: undefined __cdecl16far FUN_1010_25e2(void)
 * body: 1010:25e2-1010:273b
 */

void __cdecl16far
FUN_1010_25e2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 extraout_DX;
  undefined2 uVar5;
  int iVar6;
  undefined2 unaff_CS;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined1 *puVar8;
  undefined1 local_30a [512];
  char local_10a [258];
  undefined2 local_8;
  char *local_6;
  
  if (param_5 == 0) {
    LSTRCPY(unaff_CS,param_1,param_2,local_10a);
    uVar5 = extraout_DX;
    pcVar1 = (char *)FUN_1010_6bd2(local_10a);
    uVar7 = 0x1010;
    uVar4 = uVar5;
    pcVar2 = (char *)FUN_1010_6bd2(local_10a);
    if (pcVar1 < pcVar2) {
      pcVar1 = pcVar2;
      uVar5 = uVar4;
    }
    local_8 = uVar4;
    if (*pcVar1 == '.') {
      pcVar1 = pcVar1 + 1;
    }
    else {
      LSTRCAT(0x1010,0x785a,0x1010,local_10a);
      uVar7 = 0x1088;
      iVar6 = LSTRLEN(0x1088,local_10a);
      pcVar1 = local_10a + iVar6;
      uVar5 = unaff_SS;
    }
    iVar6 = 0;
    local_6 = pcVar1;
    do {
      iVar6 = iVar6 + 1;
      _WSPRINTF(uVar7,pcVar1,uVar5,0x785c,0x1010,iVar6);
      uVar7 = 0x1010;
      iVar3 = FUN_1010_41aa(local_10a);
      if (iVar3 != 0) break;
    } while (iVar6 < 999);
    FUN_1010_3818(local_10a);
    FUN_1010_3c36(param_1,param_2,local_10a);
    FUN_1010_3c36(param_3,param_4,param_1,param_2);
    if ((DAT_1018_0010 != -1) || (DAT_1018_0012 != -1)) {
      _WSPRINTF(0x1010,local_30a);
      puVar8 = local_30a;
      uVar5 = unaff_SS;
      iVar6 = DAT_1018_0010;
      uVar4 = LSTRLEN(0x1088,puVar8);
      FILEWRITE(uVar4,unaff_SS,puVar8,uVar5,iVar6);
    }
  }
  else {
    FUN_1010_3818(param_1,param_2);
    FUN_1010_3c36(param_3,param_4,param_1,param_2);
  }
  return;
}


