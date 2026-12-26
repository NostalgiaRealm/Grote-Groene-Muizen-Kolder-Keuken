
/* ==== FUN_1000_4ab7 @ 1000:4ab7 ==== 
 * signature: uint __stdcall16near FUN_1000_4ab7(void)
 * body: 1000:4ab7-1000:4ab7
 */

uint FUN_1000_4ab7(void)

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


