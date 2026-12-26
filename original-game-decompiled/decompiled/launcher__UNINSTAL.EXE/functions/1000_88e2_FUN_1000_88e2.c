
/* ==== FUN_1000_88e2 @ 1000:88e2 ==== 
 * signature: undefined __cdecl16near FUN_1000_88e2(void)
 * body: 1000:88e2-1000:8a78
 */

undefined2 __cdecl16near
FUN_1000_88e2(int param_1,undefined2 param_2,char *param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  char *pcVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  long lVar3;
  undefined1 local_376 [256];
  byte local_276;
  char acStack_107 [257];
  char *local_6;
  
  lVar3 = FUN_1000_0ff2(param_1,param_2,0x2a);
  if ((lVar3 == 0) && (lVar3 = FUN_1000_0ff2(param_1,param_2,0x3f), lVar3 == 0)) {
    FUN_1000_8a7a(param_1,param_2);
    if ((param_5 != 0) && (*param_3 != '\0')) {
      FUN_1000_a59c(param_3,param_4,param_1,param_2);
    }
  }
  else {
    iVar1 = LSTRLEN(unaff_CS,param_1);
    if ((2 < iVar1) && (iVar1 = LSTRCMP(0x1070,0xb082,0x1000,iVar1 + param_1 + -3), iVar1 == 0)) {
      iVar1 = LSTRLEN(0x1070,param_1);
      if (iVar1 < 4) {
        return 0;
      }
      GETWINDOWSDIRECTORY(0x1070,0x100,acStack_107 + 1);
      iVar1 = LSTRCMPI(0x1070,acStack_107 + 1,unaff_SS,param_1);
      if (iVar1 == 0) {
        return 0;
      }
      GETSYSTEMDIRECTORY(0x1070,0x100,acStack_107 + 1);
      iVar1 = LSTRCMPI(0x1070,acStack_107 + 1,unaff_SS,param_1);
      if (iVar1 == 0) {
        return 0;
      }
      iVar1 = LSTRCMPI(0x1070,DAT_1008_06bc,DAT_1008_06be,param_1);
      if (iVar1 == 0) {
        return 0;
      }
    }
    LSTRCPY(0x1070,param_1,param_2,acStack_107 + 1);
    iVar1 = LSTRLEN(0x1070,acStack_107 + 1);
    for (pcVar2 = acStack_107 + iVar1; (acStack_107 + 1 < pcVar2 && (*pcVar2 != '\\'));
        pcVar2 = pcVar2 + -1) {
    }
    if (*pcVar2 == '\\') {
      pcVar2 = pcVar2 + 1;
    }
    iVar1 = FUN_1000_96c4(acStack_107 + 1);
    local_6 = pcVar2;
    while (iVar1 == 0) {
      if ((local_276 & 0x10) == 0) {
        LSTRCPY(0x1070,local_376,unaff_SS,pcVar2);
        FUN_1000_8a7a(acStack_107 + 1);
      }
      iVar1 = FUN_1000_97a6(local_376);
    }
    FUN_1000_985a(local_376);
  }
  return 1;
}


