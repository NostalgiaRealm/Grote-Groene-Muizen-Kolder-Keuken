
/* ==== FUN_1398_0426 @ 1398:0426 ==== 
 * signature: undefined __stdcall16far FUN_1398_0426(void)
 * body: 1398:0426-1398:0470;1398:0472-1398:0478
 */

uint __stdcall16far FUN_1398_0426(int param_1,undefined2 param_2)

{
  uint uVar1;
  undefined1 local_24 [4];
  byte local_20;
  undefined2 local_4;
  
  local_4 = param_2;
  if (DAT_1610_0b36 != '\0') {
    FUN_1450_37be(param_1 + 0x24,param_2);
  }
  uVar1 = FUN_1008_113e(param_1 + 0x24,local_4,local_24);
  if (uVar1 == 0) {
    return (uint)((local_20 & 0x80) == 0);
  }
  return uVar1 & 0xff00;
}


