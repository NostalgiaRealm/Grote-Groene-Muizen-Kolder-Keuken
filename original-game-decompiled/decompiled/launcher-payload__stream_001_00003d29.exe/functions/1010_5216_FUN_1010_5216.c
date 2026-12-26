
/* ==== FUN_1010_5216 @ 1010:5216 ==== 
 * signature: undefined __cdecl16far FUN_1010_5216(void)
 * body: 1010:5216-1010:5492
 */

undefined2 __cdecl16far
FUN_1010_5216(int param_1,int param_2,undefined1 *param_3,undefined2 param_4,undefined2 param_5,
             undefined2 param_6)

{
  int iVar1;
  undefined2 uVar2;
  int extraout_DX;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  char *pcVar3;
  undefined2 uVar4;
  int iVar5;
  char local_706 [512];
  undefined1 local_506 [512];
  undefined1 local_306 [256];
  undefined1 local_206 [256];
  undefined1 local_106 [256];
  int local_6;
  int local_4;
  
  if ((DAT_1018_0459 & 0x20) == 0) {
    return 0;
  }
  if (param_1 != 0) {
    unaff_CS = 0x1010;
    iVar1 = FUN_1010_5494(param_3,param_4,param_5,param_6,0,0);
    if (iVar1 == 0) {
      return 0;
    }
    if (param_2 != 0) {
      FUN_1010_585c(local_106);
      unaff_CS = 0x1008;
      iVar1 = FUN_1008_bd62(param_3,param_4,local_106);
      if (iVar1 != 0) {
        _WSPRINTF(0x1008,local_506);
        FUN_1008_ba0a(local_506);
        return 0xfffe;
      }
    }
  }
  if ((param_1 != 0) && (param_2 != 0)) {
    param_3 = local_106;
    param_4 = unaff_SS;
  }
  LSTRCPY(unaff_CS,param_3,param_4,local_206);
  LSTRCPY(0x1088,param_5,param_6,local_306);
  FUN_1010_3fea(local_206);
  FUN_1010_3fea(local_306);
  if (DAT_1018_08f6 == 0) {
    if (DAT_1018_09ee == 0) {
      DAT_1018_05d4 = 1;
      FUN_1008_c0ee(local_306);
      _WSPRINTF(0x1008,local_706);
      LSTRCPY(0x1088,0x795c,0x1010,local_306);
      iVar1 = extraout_DX;
      FUN_1008_a494(local_306);
      local_6 = FUN_1010_3ca8(local_306);
      local_4 = iVar1;
      if ((local_6 == -1) && (iVar1 == -1)) {
        local_6 = FUN_1010_3ca8(local_306);
        local_4 = iVar1;
      }
      else {
        FUN_1010_3e3a(local_6,iVar1,0,0,2);
      }
      if ((local_6 != -1) || (local_4 != -1)) {
        pcVar3 = local_706;
        uVar4 = unaff_SS;
        iVar1 = local_6;
        iVar5 = local_4;
        uVar2 = LSTRLEN(0x1010,pcVar3);
        FILEWRITE(uVar2,unaff_SS,pcVar3,uVar4,iVar1);
        FUN_1010_3fb6(local_6,local_4,iVar5);
      }
    }
    else {
      WRITEPRIVATEPROFILESTRING(0x1010,0x7930,0x1010,local_206,unaff_SS,local_306,unaff_SS,0x793c);
    }
    FUN_1010_1dba(0x7696,0x1010,local_706);
    if (local_706[0] == 'S') {
      return 1;
    }
    if (local_706[0] == 'E') {
      return 1;
    }
  }
  else {
    _WOWCALLPROC32(DAT_1018_096c,DAT_1018_096e,6,0,3,0,local_206);
  }
  FUN_1010_1e46(0x7696,0x1010);
  return 1;
}


