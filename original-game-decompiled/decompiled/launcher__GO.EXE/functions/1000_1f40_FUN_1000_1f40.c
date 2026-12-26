
/* ==== FUN_1000_1f40 @ 1000:1f40 ==== 
 * signature: undefined __cdecl16near FUN_1000_1f40(void)
 * body: 1000:1f40-1000:2046
 */

undefined2 __cdecl16near FUN_1000_1f40(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  uint local_8;
  undefined2 local_6;
  uint local_4;
  
  uVar2 = DAT_1008_0428;
  local_8 = DAT_1008_0432;
  local_6 = DAT_1008_0434;
  local_4 = DAT_1008_0422;
  FUN_1000_256c(DAT_1008_0422 & 7,&local_8);
  FUN_1000_251a(0x10,&local_8);
  uVar3 = local_8;
  FUN_1000_256c(0x10,&local_8);
  FUN_1000_251a(0x10,&local_8);
  if (~local_8 == uVar3) {
    FUN_1000_256c(0x10,&local_8);
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      if (DAT_1008_03b0 != 0) goto LAB_1000_1fb3;
      FUN_1000_251a(8,&local_8);
      *(undefined1 *)(uVar2 + DAT_1008_0384) = (undefined1)local_8;
      uVar2 = uVar2 + 1;
      if (uVar2 == 0x8000) {
        DAT_1008_0428 = uVar2;
        FUN_1000_2588();
        uVar2 = 0;
      }
      FUN_1000_256c(8,&local_8);
    }
    DAT_1008_0432 = local_8;
    DAT_1008_0434 = local_6;
    DAT_1008_0422 = local_4;
    uVar1 = 0;
    DAT_1008_0428 = uVar2;
  }
  else {
LAB_1000_1fb3:
    uVar1 = 0xffff;
  }
  return uVar1;
}


