
/* ==== FUN_1010_23a2 @ 1010:23a2 ==== 
 * signature: undefined __cdecl16far FUN_1010_23a2(void)
 * body: 1010:23a2-1010:24b6
 */

void __cdecl16far
FUN_1010_23a2(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,char param_6)

{
  int iVar1;
  undefined2 unaff_SS;
  char local_378 [256];
  byte local_278;
  undefined1 local_10b [263];
  int local_4;
  
  local_4 = FUN_1010_3952(param_1,param_2,0x17,local_378);
  while ((local_4 == 0 && (DAT_1018_0eac == '\0'))) {
    if ((local_278 & 0x10) == 0) {
      iVar1 = LSTRCMPI(0x1010,param_3,param_4,local_378);
      if (iVar1 == 0) {
        LSTRCPY(0x1088,param_1,param_2,0xeac);
        iVar1 = LSTRLEN(0x1088,0xeac);
        LSTRCPY(0x1088,local_378,unaff_SS,iVar1 + 0xea9);
        return;
      }
    }
    else if (((local_378[0] != '.') && (param_5 != 0)) &&
            ((DAT_1018_0508 == 0 || ((byte)(param_6 + 1U) < DAT_1018_0508)))) {
      LSTRCPY(0x1010,param_1,param_2,local_10b + 3);
      iVar1 = LSTRLEN(0x1088,local_10b + 3);
      LSTRCPY(0x1088,local_378,unaff_SS,local_10b + iVar1);
      LSTRCAT(0x1088,0x7850,0x1010,local_10b + 3);
      FUN_1010_23a2(local_10b + 3);
    }
    local_4 = FUN_1010_3b4a(local_378);
  }
  FUN_1010_3bf0(local_378);
  return;
}


