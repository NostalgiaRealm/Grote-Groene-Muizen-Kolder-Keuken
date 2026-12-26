
/* ==== FUN_1010_503e @ 1010:503e ==== 
 * signature: undefined __cdecl16far FUN_1010_503e(void)
 * body: 1010:503e-1010:5214
 */

undefined2 __cdecl16far FUN_1010_503e(char *param_1,int param_2)

{
  char cVar1;
  int extraout_DX;
  int extraout_DX_00;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined2 unaff_CS;
  int unaff_SS;
  ulong uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined1 local_126 [2];
  char local_124 [254];
  char local_26 [20];
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  uint local_c;
  uint local_a;
  undefined2 local_8;
  char *local_6;
  
  if (param_2 == 0 && param_1 == (char *)0x0) {
    unaff_CS = 0x1088;
    _WSPRINTF();
    local_6 = local_26;
    param_2 = unaff_SS;
  }
  else {
    local_6 = param_1;
  }
  if (DAT_1018_0456 == 0) {
    if (local_6[1] == ':') {
      if ((*(byte *)(*local_6 + 0x1d9) & 2) == 0) {
        iVar4 = (int)*local_6;
      }
      else {
        iVar4 = *local_6 + -0x20;
      }
      iVar4 = iVar4 + -0x40;
    }
    else {
      iVar4 = 0;
    }
    iVar4 = FUN_1000_09ba(iVar4,&local_e);
    if (iVar4 == 0) {
      uVar7 = 0x400;
      uVar6 = FUN_1000_0b58((ulong)local_c * (ulong)local_a,local_8,0);
      uVar7 = FUN_1000_0abe(uVar6,uVar7,iVar4);
      return uVar7;
    }
  }
  else {
    iVar4 = LSTRLEN(unaff_CS,local_6);
    if (1 < iVar4) {
      LSTRCPY(0x1088,local_6,param_2,local_126);
      iVar2 = extraout_DX;
      if (iVar4 == 2) {
        LSTRCAT(0x1088,0x704e,0x1010,local_126);
        iVar2 = extraout_DX_00;
      }
      for (pcVar3 = local_124; (*pcVar3 != '\0' && (*pcVar3 != '\\')); pcVar3 = pcVar3 + 1) {
      }
      iVar4 = FUN_1000_03ca(local_126);
      if (iVar4 == 0) {
        cVar1 = *pcVar3;
        while ((cVar1 != '\0' && (pcVar3 = pcVar3 + 1, *pcVar3 != '\0'))) {
          cVar1 = *pcVar3 + -0x5c;
        }
      }
      if (*pcVar3 == '\\') {
        pcVar3 = pcVar3 + 1;
      }
      *pcVar3 = '\0';
      iVar4 = _WOWCALLPROC32(DAT_1018_0968,DAT_1018_096a,0x1f,0,5,0,local_126);
      if (iVar2 != 0 || iVar4 != 0) {
        uVar5 = FUN_1000_0b58(local_e,local_c,local_12,local_10);
        iVar4 = (int)(uVar5 >> 0x10);
        local_6 = (char *)uVar5;
        if (((iVar4 != 0) || (0x1ff < local_6)) && ((uVar5 & 0x1ff) == 0)) {
          uVar7 = FUN_1000_0bf6(local_a,local_8);
          uVar5 = FUN_1000_0b58(uVar7,iVar4,local_a,local_8);
          return (int)(CONCAT12((uVar5 & 0x10000) != 0,(int)uVar5) >> 1);
        }
        FUN_1000_0b58(uVar5,local_a,local_8);
        uVar7 = FUN_1000_0bf6();
        return uVar7;
      }
    }
  }
  return 0;
}


