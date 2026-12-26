
/* ==== FUN_1000_85ce @ 1000:85ce ==== 
 * signature: undefined __cdecl16near FUN_1000_85ce(void)
 * body: 1000:85ce-1000:86cc
 */

void __cdecl16near
FUN_1000_85ce(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_20c [256];
  char local_10c [45];
  undefined1 local_df [211];
  int local_c;
  
  LSTRCPY(unaff_CS,param_3,param_4,local_10c);
  local_c = LSTRLEN(0x1070,local_10c);
  if (0x30 < local_c) {
    for (pcVar2 = local_10c; (*pcVar2 != '\0' && (*pcVar2 != '\\')); pcVar2 = pcVar2 + 1) {
    }
    pcVar3 = pcVar2;
    if (*pcVar2 != '\0') {
      do {
        pcVar3 = pcVar3 + 1;
        if (*pcVar3 == '\0') break;
      } while ((*pcVar3 != '\\') || (0x20 < (int)(pcVar2 + (local_c - (int)pcVar3) + 4)));
      if ((*pcVar3 == '\\') && (4 < (int)pcVar3 - (int)pcVar2)) {
        LSTRCPY(0x1070,0xb016,0x1000,pcVar2 + 1);
        LSTRCPY(0x1070,pcVar3,unaff_SS,local_20c);
        LSTRCPY(0x1070,local_20c,unaff_SS,pcVar2 + 4);
      }
    }
  }
  iVar1 = LSTRLEN(0x1070,local_10c);
  if (0x30 < iVar1) {
    LSTRCPY(0x1070,0xb016,0x1000,local_df);
  }
  LSTRCAT(0x1070,local_10c,unaff_SS,param_1);
  return;
}


