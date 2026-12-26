
/* ==== FUN_1000_ab10 @ 1000:ab10 ==== 
 * signature: undefined2 __cdecl16far FUN_1000_ab10(void)
 * body: 1000:ab10-1000:ab4d
 */

undefined2 __cdecl16far FUN_1000_ab10(void)

{
  uint in_AX;
  int iVar1;
  undefined2 in_CX;
  int in_BX;
  
  if ((((0x1f < in_AX) && (in_AX < 0x7f)) || (in_AX == 0x1b)) || ((in_AX == 0xd || (in_AX == 8)))) {
    iVar1 = 0;
    do {
      if (in_AX == *(byte *)(in_BX + 0x8c)) {
        return 1;
      }
      iVar1 = iVar1 + 1;
      in_BX = in_BX + 1;
    } while (iVar1 < 0x62);
  }
  return 0;
}


