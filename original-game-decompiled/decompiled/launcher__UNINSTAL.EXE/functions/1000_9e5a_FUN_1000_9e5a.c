
/* ==== FUN_1000_9e5a @ 1000:9e5a ==== 
 * signature: undefined __cdecl16near FUN_1000_9e5a(void)
 * body: 1000:9e5a-1000:a0ec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16near FUN_1000_9e5a(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined1 local_522 [260];
  char local_41e;
  undefined1 local_41d [258];
  char acStack_31b [251];
  undefined1 auStack_220 [10];
  undefined1 local_216 [260];
  undefined1 local_112 [260];
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  char *local_6;
  
  GETWINDOWSDIRECTORY(unaff_CS,0x104,local_112);
  LSTRCAT(0x1070,0xb202,0x1000,local_112);
  LSTRCPY(0x1070,local_112,unaff_SS,local_216);
  iVar1 = LSTRLEN(0x1070,local_216);
  LSTRCPY(0x1070,0xb20e,0x1000,auStack_220 + iVar1);
  local_8 = _LOPEN(0x1070,0,local_112);
  if (local_8 != -1) {
    local_a = _LCREAT(0x1070,0,local_216);
    if (local_a == -1) {
      _LCLOSE(0x1070,local_8);
    }
    else {
      local_c = 0;
      local_e = 0;
      FUN_1000_10c2(DAT_1008_03cc,_DAT_1008_03ce,0,0x400);
      DAT_1008_06a0 = 0;
      DAT_1008_06ca = 0;
      GETSYSTEMDIRECTORY(0x1070,0x104,acStack_31b + 1);
      iVar1 = LSTRLEN(0x1070,acStack_31b + 1);
      if (acStack_31b[iVar1] != '\\') {
        LSTRCAT(0x1070,0xad2c,0x1000,acStack_31b + 1);
      }
      LSTRLEN(0x1070,acStack_31b + 1);
      iVar1 = FUN_1000_106a(acStack_31b + 1);
      if (iVar1 == 0) {
        pcVar4 = acStack_31b + 1;
        uVar6 = unaff_SS;
        LSTRLEN(0x1070,pcVar4);
        uVar5 = param_2;
      }
      else {
        pcVar4 = acStack_31b + 1;
        uVar5 = param_1;
        uVar6 = param_2;
      }
      LSTRCPY(0x1070,uVar5,uVar6,pcVar4);
      do {
        iVar1 = FUN_1000_63b2(&local_41e);
        if (iVar1 == 0) {
          _LCLOSE(0x1070,local_8);
          _LCLOSE(0x1070,local_a);
          if (local_e != 0) {
            FUN_1000_9592(local_112);
            FUN_1000_1322(local_216);
            return;
          }
          goto LAB_1000_a0dd;
        }
        for (pcVar4 = &local_41e; (*pcVar4 != '\0' && ((*pcVar4 == ' ' || (*pcVar4 == '\t'))));
            pcVar4 = pcVar4 + 1) {
        }
        if (local_c == 0) {
          iVar1 = FUN_1000_106a(pcVar4);
          if (iVar1 == 0) {
            local_c = 1;
          }
        }
        else if (*pcVar4 == '[') {
          local_c = 0;
        }
        else {
          local_6 = pcVar4;
          iVar1 = FUN_1000_106a(pcVar4);
          if (iVar1 == 0) {
            local_6 = local_6 + 7;
            iVar1 = LSTRCMPI(0x1070,acStack_31b + 1,unaff_SS,local_6);
            if ((iVar1 == 0) || (iVar1 = LSTRCMPI(0x1070,param_1,param_2,local_6), iVar1 == 0)) {
              LSTRCPY(0x1070,&local_41e,unaff_SS,local_522);
              local_41e = ';';
              LSTRCPY(0x1070,local_522,unaff_SS,local_41d);
              local_e = 1;
            }
          }
        }
        LSTRCAT(0x1070,0xb1fe,0x1000,&local_41e);
        iVar2 = LSTRLEN(0x1070,&local_41e);
        iVar1 = local_a;
        iVar3 = _LWRITE(0x1070,iVar2,&local_41e,unaff_SS);
      } while (iVar3 == iVar2);
      _LCLOSE(0x1070,local_8,iVar1);
      _LCLOSE(0x1070,local_a);
LAB_1000_a0dd:
      FUN_1000_9592(local_216);
    }
  }
  return;
}


