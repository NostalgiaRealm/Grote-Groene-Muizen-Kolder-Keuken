
/* ==== FUN_1000_7e8e @ 1000:7e8e ==== 
 * signature: undefined __cdecl16near FUN_1000_7e8e(void)
 * body: 1000:7e8e-1000:8036
 */

void __cdecl16near FUN_1000_7e8e(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char local_374 [256];
  byte local_274;
  undefined1 local_108 [4];
  undefined1 local_104 [256];
  int local_4;
  
  iVar1 = LSTRLEN(unaff_CS,param_1);
  if (3 < iVar1) {
    GETWINDOWSDIRECTORY(0x1070,0x100,local_104);
    iVar1 = LSTRCMPI(0x1070,local_104,unaff_SS,param_1);
    if (iVar1 != 0) {
      GETSYSTEMDIRECTORY(0x1070,0x100,local_104);
      iVar1 = LSTRCMPI(0x1070,local_104,unaff_SS,param_1);
      if ((iVar1 != 0) &&
         ((DAT_1008_06be == 0 && DAT_1008_06bc == 0 ||
          (iVar1 = LSTRCMPI(0x1070,DAT_1008_06bc,DAT_1008_06be,param_1), iVar1 != 0)))) {
        LSTRCPY(0x1070,param_1,param_2,local_104);
        LSTRCAT(0x1070,0xaf9e,0x1000,local_104);
        local_4 = FUN_1000_96c4(local_104);
        while (local_4 == 0) {
          if ((local_274 & 0x10) == 0) {
            if (param_3 != 0) {
              LSTRCPY(0x1070,param_1,param_2,local_104);
              LSTRCAT(0x1070,0xad2c,0x1000,local_104);
              LSTRCAT(0x1070,local_374,unaff_SS,local_104);
              FUN_1000_9654(local_104);
              FUN_1000_9592(local_104);
            }
          }
          else if (local_374[0] != '.') {
            LSTRCPY(0x1070,param_1,param_2,local_104);
            LSTRCAT(0x1070,0xad2c,0x1000,local_104);
            LSTRCAT(0x1070,local_374,unaff_SS,local_104);
            FUN_1000_7e8e(local_104);
            iVar1 = LSTRLEN(0x1070,local_104);
            local_108[iVar1] = 0;
            FUN_1000_94e4(local_104);
          }
          local_4 = FUN_1000_97a6(local_374);
        }
        FUN_1000_985a(local_374);
        FUN_1000_94e4(param_1,param_2);
      }
    }
  }
  return;
}


