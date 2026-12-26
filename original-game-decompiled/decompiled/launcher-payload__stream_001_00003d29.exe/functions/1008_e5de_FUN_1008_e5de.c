
/* ==== FUN_1008_e5de @ 1008:e5de ==== 
 * signature: undefined __cdecl16far FUN_1008_e5de(void)
 * body: 1008:e5de-1008:e656
 */

undefined2 __cdecl16far FUN_1008_e5de(void)

{
  int iVar1;
  uint uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  undefined1 local_10a [258];
  uint local_8;
  long local_6;
  
  uVar3 = 0;
  if (DAT_1018_08f6 == 0) {
    uVar3 = 1;
  }
  else {
    uVar4 = 0x1008;
    FUN_1008_a494(local_10a);
    local_6 = (*DAT_1018_0a9e)(0x1008,0,0,0,0,local_10a);
    if (local_6 != 0) {
      uVar5 = (*DAT_1018_0a8c)(0x1008,0x77d4,0x1010,local_6);
      local_8 = (uint)((ulong)uVar5 >> 0x10);
      uVar2 = local_8 | (uint)uVar5;
      if (uVar2 != 0) {
        uVar4 = 0x1010;
        iVar1 = _WOWCALLPROC32(uVar5,0,0,0,0);
        if (uVar2 != 0 || iVar1 != 0) {
          uVar3 = 1;
        }
      }
      (*DAT_1018_0440)(uVar4,local_6);
    }
  }
  return uVar3;
}


