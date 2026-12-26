
/* ==== FUN_1000_4ab8 @ 1000:4ab8 ==== 
 * signature: uint __cdecl16near FUN_1000_4ab8(void)
 * body: 1000:4ab8-1000:4af6
 */

uint __cdecl16near FUN_1000_4ab8(void)

{
  uint uVar1;
  int in_AX;
  uint uVar2;
  undefined2 in_DX;
  
  uVar1 = *(uint *)(in_AX + 0xe);
  uVar2 = *(uint *)(in_AX + 4);
  if (uVar1 < 4) {
    if (uVar1 == 1) {
      uVar2 = uVar2 + 7 >> 3;
    }
  }
  else if (uVar1 < 5) {
    uVar2 = uVar2 + 1 >> 1;
  }
  else if (uVar1 == 0x18) {
    uVar2 = uVar2 * 3;
  }
  return uVar2 + 3 & 0xfffc;
}


