
/* ==== FUN_1000_86ce @ 1000:86ce ==== 
 * signature: undefined __cdecl16near FUN_1000_86ce(void)
 * body: 1000:86ce-1000:88e0
 */

undefined2 __cdecl16near FUN_1000_86ce(undefined2 param_1,undefined2 param_2)

{
  uint uVar1;
  int iVar2;
  uint in_DX;
  undefined2 unaff_SS;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined1 local_20e [256];
  int local_10e;
  int local_10c;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (DAT_1008_03f4 != 0) {
    uVar1 = FUN_1000_aa18(DAT_1008_0724,DAT_1008_0726,9,0,5,0,2,0x8000,DAT_1008_0098,DAT_1008_009a,0
                          ,0,0x3f,0,&local_6);
    in_DX = in_DX | uVar1;
    if (in_DX == 0) {
      local_e = 0x100;
      local_c = 0;
      iVar2 = FUN_1000_aa18(DAT_1008_0740,DAT_1008_0742,0x1f,0,6,0,local_6,local_4,param_1,param_2,0
                            ,0,&local_a);
      if (in_DX == 0 && iVar2 == 0) {
        iVar2 = -1;
        if ((local_a == 1) && (local_8 == 0)) {
          iVar2 = thunk_FUN_1000_0dc4(&local_10e);
        }
        else if (((local_a == 4) && (local_8 == 0)) ||
                ((((local_a == 3 && (local_8 == 0)) && (local_e == 4)) && (local_c == 0)))) {
          iVar2 = local_10e;
        }
        if (iVar2 == 1) {
          FUN_1000_9ca8(DAT_1008_078e,0x26,local_20e);
          uVar5 = param_2;
          _WSPRINTF(0x1000,DAT_1008_0758,DAT_1008_075a,local_20e);
          FUN_1000_9ca8(DAT_1008_078e,0x27,local_20e);
          uVar4 = DAT_1008_075a;
          LSTRCAT(0x1070,local_20e,unaff_SS,DAT_1008_0758);
          if ((DAT_1008_06b4 == 0) && (DAT_1008_03d4 == 0)) {
            uVar3 = DAT_1008_078e;
            iVar2 = DIALOGBOX(0x1070,0x2a7a,0x1000,DAT_1008_03d6,0x68,0);
            if (iVar2 == 1) {
              DAT_1008_03d4 = 1;
            }
            SETFOCUS(0x1070,DAT_1008_078c,uVar3,uVar4,uVar5);
          }
          else {
            iVar2 = 7;
          }
          FUN_1000_aa18(DAT_1008_0738,DAT_1008_073a,1,0,2,0,local_6,local_4,param_1,param_2);
          if (iVar2 != 0x3ed) {
            return 1;
          }
          return 2;
        }
        if (1 < iVar2) {
          local_10e = iVar2 + -1;
          local_10c = local_10e >> 0xf;
          FUN_1000_aa18(DAT_1008_0728,DAT_1008_072a,0x12,0,6,0,local_6,local_4,param_1,param_2,0,0,4
                        ,0,&local_10e);
          return 1;
        }
      }
      FUN_1000_aa18(DAT_1008_072c,DAT_1008_072e,0,0,1,0,local_6,local_4);
    }
  }
  return 0;
}


