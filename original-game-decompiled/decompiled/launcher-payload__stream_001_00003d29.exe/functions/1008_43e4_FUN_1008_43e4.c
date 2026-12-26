
/* ==== FUN_1008_43e4 @ 1008:43e4 ==== 
 * signature: undefined __cdecl16far FUN_1008_43e4(void)
 * body: 1008:43e4-1008:4595
 */

void __cdecl16far FUN_1008_43e4(undefined2 param_1,undefined2 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar4;
  long lVar5;
  undefined2 uVar6;
  undefined1 local_194;
  undefined1 local_193 [383];
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  int local_c;
  undefined1 *local_a;
  
  local_c = 0;
  do {
    if (0x7ff < local_c) {
      if (DAT_1018_0456 == 0) {
        Ordinal_4(unaff_CS,param_1,param_2,1,0);
      }
      else {
        _WOWCALLPROC32(DAT_1018_098c,DAT_1018_098e,1,0,2,0,*(undefined2 *)(param_3 * 4 + 0x198),
                       *(undefined2 *)(param_3 * 4 + 0x19a),param_1,param_2);
      }
      return;
    }
    LSTRCPY(unaff_CS,param_1,param_2,&local_194);
    LSTRCAT(0x1088,0x704e,0x1010,&local_194);
    uVar6 = param_2;
    uVar4 = LSTRLEN(0x1088,param_1);
    uVar3 = (uint)((ulong)uVar4 >> 0x10);
    local_a = local_193 + (int)uVar4;
    if (DAT_1018_0456 == 0) {
      unaff_CS = 0x1088;
      lVar5 = Ordinal_1(0x1088,&local_10);
      if (lVar5 != 0) goto LAB_1008_4544;
      lVar5 = Ordinal_7(0x1088,0x100,0,local_a,unaff_SS,0,0,local_10,local_e);
      unaff_CS = 0x1088;
      Ordinal_3(0x1088,local_10,local_e);
      if (lVar5 != 0) goto LAB_1008_4544;
LAB_1008_44e7:
      unaff_CS = 0x1008;
      FUN_1008_43e4(&local_194);
    }
    else {
      unaff_CS = 0x1010;
      uVar1 = _WOWCALLPROC32(DAT_1018_097c,DAT_1018_097e,9,0,5,0,
                             *(undefined2 *)(param_3 * 4 + 0x198),
                             *(undefined2 *)(param_3 * 4 + 0x19a),param_1,param_2,0,0,0x3f,0,
                             &local_10);
      uVar3 = uVar3 | uVar1;
      if (uVar3 == 0) {
        local_14 = 0x100;
        local_12 = 0;
        iVar2 = _WOWCALLPROC32(DAT_1018_0990,DAT_1018_0992,0x3f,0,8,0,local_10,local_e,0,0,local_a,
                               unaff_SS,&local_14);
        unaff_CS = 0x1010;
        _WOWCALLPROC32(DAT_1018_0988,DAT_1018_098a,0,0,1,0,local_10,local_e,uVar6);
        if (uVar3 == 0 && iVar2 == 0) goto LAB_1008_44e7;
      }
LAB_1008_4544:
      local_c = 0x800;
    }
    local_c = local_c + 1;
  } while( true );
}


