
/* ==== FUN_1000_8e42 @ 1000:8e42 ==== 
 * signature: undefined __cdecl16near FUN_1000_8e42(void)
 * body: 1000:8e42-1000:9157
 */

undefined2 __cdecl16near FUN_1000_8e42(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint in_DX;
  uint extraout_DX;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_312 [256];
  undefined1 local_212 [256];
  int local_112 [128];
  int local_12;
  int local_10;
  int local_e;
  int local_c;
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  uint local_4;
  
  if (DAT_1008_03d0 != 0) {
    uVar1 = FUN_1000_aa18(DAT_1008_0724,DAT_1008_0726,9,0,5,0,2,0x8000,0xb108,0x1000,0,0,0x3f,0,
                          &local_a);
    in_DX = in_DX | uVar1;
    if (in_DX == 0) {
      local_e = 0x100;
      local_c = 0;
      uVar4 = 0x1000;
      iVar2 = FUN_1000_aa18(DAT_1008_0740,DAT_1008_0742,0x1f,0,6,0,local_a,local_8,0xb12a,0x1000,0,0
                            ,&local_12);
      if (in_DX == 0 && iVar2 == 0) {
        iVar2 = -1;
        if ((local_12 == 1) && (local_10 == 0)) {
          iVar2 = thunk_FUN_1000_0dc4(local_112);
        }
        else if (((local_12 == 4) && (local_10 == 0)) ||
                ((((local_12 == 3 && (local_10 == 0)) && (local_e == 4)) && (local_c == 0)))) {
          iVar2 = local_112[0];
        }
        if (iVar2 == 1) {
          do {
            iVar2 = FINDWINDOW(uVar4,0,0,0xb134);
            if (iVar2 == 0) {
              iVar2 = 5;
            }
            else {
              FUN_1000_9ca8(DAT_1008_078e,0x1c,local_212);
              FUN_1000_9ca8(DAT_1008_078e,0x19,local_312);
              iVar2 = MESSAGEBOX(0x1070,2,local_312,unaff_SS,local_212,unaff_SS);
              if (iVar2 == 3) {
                return 1;
              }
            }
            uVar4 = 0x1070;
          } while (iVar2 != 5);
          FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_a,local_8);
          FUN_1000_9158(0xb108,0x1000,2);
          FUN_1000_9158(0xb13e,0x1000,2);
          uVar1 = extraout_DX;
          uVar3 = FUN_1000_aa18(DAT_1008_0724,DAT_1008_0726,9,0,5,0,2,0x8000,0xb156,0x1000,0,0,0x3f,
                                0,&local_a);
          uVar1 = uVar1 | uVar3;
          if (uVar1 != 0) {
            return 0;
          }
          local_4 = FUN_1000_aa18(DAT_1008_0734,DAT_1008_0736,0x3f,0,8,0,local_a,local_8,0,0,
                                  local_112);
          local_4 = uVar1 | local_4;
          if (local_4 != 0) {
            local_e = 0x100;
            local_c = 0;
            local_6 = FUN_1000_aa18(DAT_1008_073c,DAT_1008_073e,0x3f,0,8,0,local_a,local_8,0,0,
                                    local_112);
            FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_a,local_8);
            if (local_4 == 0 && local_6 == 0) {
              return 0;
            }
            FUN_1000_aa18(DAT_1008_0730,DAT_1008_0732,1,0,2,0,2,0x8000,0xb156,0x1000);
            return 0;
          }
        }
        else {
          if (iVar2 < 2) {
            return 0;
          }
          _WSPRINTF(0x1000,local_112);
          LSTRLEN(0x1070,local_112);
          FUN_1000_aa18(DAT_1008_0728,DAT_1008_072a,0x12,0,6,0,local_a,local_8,0xb12a,0x1000,0,0,1,0
                        ,local_112);
        }
      }
      FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_a,local_8);
    }
  }
  return 0;
}


