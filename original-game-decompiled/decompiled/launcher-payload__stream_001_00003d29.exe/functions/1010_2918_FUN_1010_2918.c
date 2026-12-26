
/* ==== FUN_1010_2918 @ 1010:2918 ==== 
 * signature: undefined __cdecl16far FUN_1010_2918(void)
 * body: 1010:2918-1010:2b27
 */

void __cdecl16far FUN_1010_2918(int param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_3fe [8];
  undefined1 local_3f6;
  undefined1 local_3f5 [615];
  undefined1 local_18e [128];
  undefined1 local_10e [128];
  undefined1 local_8e [2];
  char local_8c;
  undefined2 local_e;
  uint local_c;
  int local_a;
  undefined2 local_8;
  undefined2 local_6;
  int local_4;
  
  if (param_1 != 0) {
    iVar2 = param_1;
    SENDMESSAGE(unaff_CS,0,0,0,0x40b);
    uVar4 = param_2;
    SENDMESSAGE(0x1088,0,0,0,0x405);
    SENDMESSAGE(0x1088,0x788a,0x1010,0xc000,0x40e);
    local_a = FUN_1000_0752(param_2,uVar4,iVar2);
    local_a = local_a + -1;
    uVar4 = 0x1088;
    local_c = SENDMESSAGE(0x1000,0,0,0,0x40c);
    local_8 = 0;
    for (uVar3 = 0; uVar3 < local_c; uVar3 = uVar3 + 1) {
      SENDMESSAGE(uVar4,local_8e,unaff_SS,uVar3,0x40a);
      ANSILOWER(0x1088,local_8e);
      local_4 = local_8c + -0x61;
      uVar4 = 0x1010;
      uVar1 = FUN_1010_342e(local_4);
      if (1 < uVar1) {
        uVar4 = 0x1088;
        _WSPRINTF(0x1010,local_10e);
        if ((uVar1 == 3) || (uVar1 == 6)) {
          _WSPRINTF(0x1088,local_8e);
          uVar4 = 0x1010;
          iVar2 = FUN_1010_3952(local_8e);
          if (iVar2 == 0) {
            ANSILOWER(0x1010,local_3fe);
            local_6 = CONCAT11(local_3f6,(undefined1)local_6);
            local_3f6 = 0;
            LSTRCAT(0x1088,local_3fe,unaff_SS,local_10e);
            if ((local_6._1_1_ == '.') && (iVar2 = LSTRLEN(0x1088,local_3fe), iVar2 == 8)) {
              LSTRCAT(0x1088,local_3f5,unaff_SS,local_10e);
            }
            uVar4 = 0x1010;
            FUN_1010_3bf0(local_3fe);
          }
        }
        if (uVar1 == 4) {
          local_18e[0] = 0;
          local_e = 0x80;
          _WSPRINTF(uVar4,local_8e);
          ANSIUPPER(0x1088,local_8e);
          WNETGETCONNECTION(0x1088,&local_e,unaff_SS,local_18e,unaff_SS,local_8e);
          ANSILOWER(0x1088,local_18e);
          uVar4 = 0x1088;
          LSTRCAT(0x1088,local_18e,unaff_SS,local_10e);
        }
        iVar2 = param_1;
        local_6 = SENDMESSAGE(uVar4,local_10e,unaff_SS,0,0x403);
        uVar4 = 0x1088;
        SENDMESSAGE(0x1088,local_4,uVar1,local_6,iVar2);
        if (local_a == local_4) {
          uVar4 = 0x1088;
          SENDMESSAGE(0x1088,0,0,local_6,0x40e);
        }
      }
    }
  }
  return;
}


