
/* ==== FUN_1008_a20e @ 1008:a20e ==== 
 * signature: undefined __cdecl16far FUN_1008_a20e(void)
 * body: 1008:a20e-1008:a41a
 */

void __cdecl16far FUN_1008_a20e(char *param_1,undefined2 param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined2 uVar7;
  char local_10c [258];
  undefined2 local_a;
  char *local_8;
  
  local_a = param_2;
  for (pcVar3 = param_1; *pcVar3 == ' '; pcVar3 = pcVar3 + 1) {
  }
  FUN_1010_6c68(pcVar3,param_2,0x73c0,0x1010);
  LSTRCPY(0x1010,pcVar3,param_2,local_10c);
  uVar7 = param_2;
  LSTRCPY(0x1088,local_10c,unaff_SS,param_1);
  if (DAT_1018_0456 == 0) {
    local_a = param_2;
    for (pcVar3 = param_1; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
      if (*pcVar3 == ' ') {
        *pcVar3 = '_';
      }
    }
  }
  uVar6 = 0x1000;
  iVar2 = FUN_1000_03ca(param_1,param_2,0x73a8,0x1010,2,uVar7);
  if (iVar2 != 0) {
    bVar1 = false;
    for (pcVar3 = param_1; ((*pcVar3 != '\0' && (*pcVar3 != ':')) && (*pcVar3 != '\\'));
        pcVar3 = pcVar3 + 1) {
    }
    pcVar4 = param_1;
    if (*pcVar3 != '\0') {
      if (*pcVar3 == ':') {
        bVar1 = true;
        pcVar4 = pcVar3 + 1;
      }
      else if (pcVar3 == param_1) {
        pcVar4 = pcVar3;
      }
    }
    local_a = param_2;
    if (*pcVar4 != '\\') {
      LSTRCPY(0x1000,pcVar4,param_2,local_10c);
      LSTRCPY(0x1088,0x704e,0x1010,pcVar4);
      uVar6 = 0x1088;
      LSTRCPY(0x1088,local_10c,unaff_SS,pcVar4 + 1);
    }
    if (!bVar1) {
      LSTRCPY(uVar6,param_1,param_2,local_10c);
      iVar2 = FUN_1000_0752(local_10c);
      uVar6 = 0x1088;
      _WSPRINTF(0x1000,param_1,param_2,0x73c4,0x1010,iVar2 + 0x40);
    }
    iVar2 = LSTRLEN(uVar6,param_1);
    if (iVar2 < 4) {
      param_1[2] = '\0';
    }
    else if (DAT_1018_0456 == 0) {
      iVar2 = 0;
      bVar1 = false;
      local_a = param_2;
      local_8 = local_10c;
      pcVar4 = local_8;
      for (pcVar3 = param_1; *pcVar3 != '\0'; pcVar3 = pcVar3 + 1) {
        if ((((iVar2 < 3) || ((iVar2 < 8 && (!bVar1)))) || (*pcVar3 == '\\')) ||
           (pcVar5 = pcVar4, *pcVar3 == '.')) {
          pcVar5 = pcVar4 + 1;
          *pcVar4 = *pcVar3;
          iVar2 = iVar2 + 1;
        }
        if (*pcVar3 == '\\') {
          iVar2 = 0;
          bVar1 = false;
        }
        if (*pcVar3 == '.') {
          bVar1 = true;
          iVar2 = 0;
        }
        pcVar4 = pcVar5;
      }
      *pcVar4 = '\0';
      LSTRCPY(0x1088,local_10c,unaff_SS,param_1);
    }
  }
  return;
}


