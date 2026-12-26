
/* ==== FUN_1010_3ca8 @ 1010:3ca8 ==== 
 * signature: undefined __cdecl16far FUN_1010_3ca8(void)
 * body: 1010:3ca8-1010:3d6d
 */

void __cdecl16far FUN_1010_3ca8(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined2 uVar2;
  int local_6;
  undefined2 local_4;
  
  if (DAT_1018_0456 == 0) {
    uVar2 = unaff_CS;
    if (param_4 != 0) {
      uVar2 = 0x1088;
      iVar1 = _LCREAT(unaff_CS,0,param_1);
      if (iVar1 != -1) {
        uVar2 = 0x1088;
        _LCLOSE(0x1088,iVar1,param_2);
      }
    }
    _LOPEN(uVar2,param_3,param_1);
    return;
  }
  if (param_4 == 0) {
    uVar2 = 3;
  }
  else {
    uVar2 = 2;
  }
  if (param_3 == 0) {
    local_6 = param_3;
    local_4 = 0x8000;
  }
  else {
    if (param_3 == 1) {
      local_4 = 0x4000;
    }
    else {
      local_4 = 0xc000;
    }
    local_6 = 0;
  }
  _WOWCALLPROC32(DAT_1018_092c,DAT_1018_092e,0x49,0,7,0,param_1,param_2,local_6,local_4,param_3 == 0
                 ,0,0,0,uVar2,0,0x80,0,0,0);
  return;
}


