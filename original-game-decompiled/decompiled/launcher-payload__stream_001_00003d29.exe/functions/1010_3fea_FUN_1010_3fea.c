
/* ==== FUN_1010_3fea @ 1010:3fea ==== 
 * signature: undefined __cdecl16far FUN_1010_3fea(void)
 * body: 1010:3fea-1010:41a8
 */

void __cdecl16far FUN_1010_3fea(char *param_1,undefined2 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  int in_DX;
  char *pcVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_37e;
  char local_37a [610];
  char local_118 [14];
  undefined1 local_10a [256];
  char *local_a;
  undefined2 local_8;
  char *local_6;
  undefined2 local_4;
  
  if (((*param_1 == '\0') || (param_1[1] != ':')) || (param_1[2] != '\0')) {
    uVar4 = 0x1010;
    iVar2 = FUN_1010_6b62(param_1,param_2,0x5c);
    if (in_DX == 0 && iVar2 == 0) {
      LSTRCPY(0x1010,param_1,param_2,local_10a);
      FUN_1000_010e(param_1,param_2,0x100);
      Ordinal_6(0x1000,param_1,param_2,param_1,param_2);
      uVar5 = 0x1010;
      cVar1 = FUN_1010_6b9a(param_1,param_2);
      if (cVar1 != '\\') {
        uVar5 = 0x1088;
        LSTRCAT(0x1010,0x704e,0x1010,param_1);
      }
      uVar4 = 0x1088;
      LSTRCAT(uVar5,local_10a,unaff_SS,param_1);
    }
    local_8 = param_2;
    if ((((*(byte *)(*param_1 + 0x1d9) & 3) != 0) && (param_1[1] == ':')) &&
       ((*(byte *)(*param_1 + 0x1d9) & 2) != 0)) {
      *param_1 = *param_1 + -0x20;
    }
    pcVar3 = param_1;
    if (*param_1 != '\\') goto LAB_1010_40d2;
    if (param_1[1] != '\\') goto LAB_1010_40d2;
    for (pcVar3 = param_1 + 2; (*pcVar3 != '\0' && (*pcVar3 != '\\')); pcVar3 = pcVar3 + 1) {
    }
    if (*pcVar3 != '\\') goto LAB_1010_40d2;
    do {
      pcVar3 = pcVar3 + 1;
LAB_1010_40d2:
    } while ((*pcVar3 != '\0') && (*pcVar3 != '\\'));
    while( true ) {
      if (*pcVar3 == '\\') {
        pcVar3 = pcVar3 + 1;
      }
      local_6 = pcVar3;
      if (*pcVar3 == '\0') break;
      for (; (*local_6 != '\0' && (*local_6 != '\\')); local_6 = local_6 + 1) {
      }
      local_37e = (char *)CONCAT22(local_8,local_6);
      local_a = pcVar3;
      local_4 = local_8;
      LSTRCPY(uVar4,local_6,local_8,local_10a);
      *local_37e = '\0';
      iVar2 = FUN_1010_3952(param_1,param_2,0x17,local_37a);
      if (iVar2 == 0) {
        if (((param_3 == 0) && (DAT_1018_0456 != 0)) && (local_118[0] != '\0')) {
          pcVar3 = local_118;
        }
        else {
          pcVar3 = local_37a;
        }
        LSTRCPY(0x1010,pcVar3,unaff_SS,local_a);
      }
      FUN_1010_3bf0(local_37a);
      iVar2 = LSTRLEN(0x1010,param_1);
      pcVar3 = param_1 + iVar2;
      local_8 = param_2;
      uVar4 = 0x1088;
      LSTRCAT(0x1088,local_10a,unaff_SS,param_1);
    }
  }
  return;
}


