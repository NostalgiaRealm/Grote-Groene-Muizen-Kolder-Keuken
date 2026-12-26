
/* ==== F30 @ 1010:1020 ==== 
 * signature: undefined __stdcall16far F30(void)
 * body: 1010:1020-1010:1271
 */

undefined2 __stdcall16far F30(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  long lVar5;
  undefined1 local_610 [512];
  undefined1 local_410 [256];
  char local_310 [256];
  undefined1 local_210 [256];
  undefined1 local_110 [256];
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  uint local_6;
  uint local_4;
  
  local_10 = 0;
  uVar4 = *(undefined2 *)(param_1 + 0x1a);
  local_a._2_2_ = uVar4;
  FUN_1010_2256(local_110);
  local_a._2_2_ = uVar4;
  local_6 = thunk_FUN_1000_0f30(local_110);
  uVar2 = (int)local_6 >> 0xf;
  if ((local_6 & 0x40) != 0) {
    local_6 = local_6 & 0xffbf;
    local_6 = local_6 | 0x200;
  }
  local_4 = uVar2;
  FUN_1010_2256(local_210);
  local_a._2_2_ = uVar2;
  FUN_1010_2256(local_110);
  local_a._2_2_ = uVar2;
  FUN_1010_2256(local_310);
  if ((local_310[0] != '0') && (local_310[0] != '\0')) {
    local_6 = thunk_FUN_1000_0f30(local_310);
    local_4 = uVar2;
  }
  if ((((local_4 & 0x3fff) == 0 && (local_6 & 0xff7f) == 0) || (*(char *)(param_1 + 0x14) == '\x01')
      ) || (DAT_1018_0456 == 0)) {
    uVar1 = 0;
  }
  else {
    FUN_1008_a494(local_210);
    FUN_1008_a494(local_110);
    LSTRCPY(0x1008,local_110,unaff_SS,local_410);
    FUN_1010_24b8(local_410);
    FUN_1000_010e(local_310);
    uVar4 = 0x1000;
    FUN_1000_06ec(0x1000,local_410);
    local_a = (*DAT_1018_0a9e)(0x1000,0,0,0,0,local_110);
    if (local_a == 0) {
      _WSPRINTF(0x1000,local_610);
      uVar4 = 0x1008;
      FUN_1008_ba0a(local_610);
      uVar1 = 1;
    }
    else {
      iVar3 = 0;
      local_e = (*DAT_1018_0a8c)(0x1000,0x7802,0x1010,local_a);
      lVar5 = local_e;
      if (local_e == 0) {
        lVar5 = (*DAT_1018_0a8c)(0x1000,0x7810,0x1010,local_a);
        if (lVar5 == 0) {
          iVar3 = -999;
        }
      }
      local_e = lVar5;
      if (iVar3 == 0) {
        uVar4 = 0x1010;
        iVar3 = _WOWCALLPROC32(lVar5,2,0,3,0,DAT_1018_044c,0,local_210);
      }
      if (iVar3 < 0) {
        _WSPRINTF(uVar4,local_410);
        uVar4 = 0x1008;
        FUN_1008_1794(local_410);
      }
      else if (iVar3 == 1) {
        uVar4 = 0x1010;
        FUN_1010_1e46(0x7696,0x1010,0x7694,0x1010);
      }
      (*DAT_1018_0440)(uVar4,local_a);
      uVar1 = local_10;
    }
    FUN_1000_06ec(uVar4,local_310);
  }
  return uVar1;
}


