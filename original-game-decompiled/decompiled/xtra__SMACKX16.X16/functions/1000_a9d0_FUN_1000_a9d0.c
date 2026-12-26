
/* ==== FUN_1000_a9d0 @ 1000:a9d0 ==== 
 * signature: int __cdecl16far FUN_1000_a9d0(void)
 * body: 1000:a9d0-1000:aa4a
 */

int __cdecl16far FUN_1000_a9d0(void)

{
  int *in_AX;
  int iVar1;
  undefined2 in_CX;
  undefined2 in_DX;
  int *in_BX;
  int iVar2;
  
  if (in_AX[0x11] == 0 && in_AX[0x10] == 0) {
    if ((uint)in_AX[7] < 9) {
      iVar2 = *in_AX;
      iVar1 = 1 << (*(byte *)(in_AX + 7) & 0x1f);
      *in_BX = iVar1;
      in_BX[1] = iVar1 >> 0xf;
      return iVar2 + (int)in_AX;
    }
    iVar2 = 0;
    *in_BX = 0;
    in_BX[1] = 0;
  }
  else {
    iVar2 = *in_AX;
    iVar1 = in_AX[0x11];
    *in_BX = in_AX[0x10];
    iVar2 = iVar2 + (int)in_AX;
    in_BX[1] = iVar1;
  }
  return iVar2;
}


