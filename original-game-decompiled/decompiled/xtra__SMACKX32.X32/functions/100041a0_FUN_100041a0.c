
/* ==== FUN_100041a0 @ 100041a0 ==== 
 * signature: undefined4 __cdecl FUN_100041a0(ushort param_1, int param_2)
 * body: 100041a0-100041ed
 */

undefined4 __cdecl FUN_100041a0(ushort param_1,int param_2)

{
  int iVar1;
  
  if ((((0x1f < param_1) && (param_1 < 0x7f)) || (param_1 == 0x1b)) ||
     ((param_1 == 0xd || (param_1 == 8)))) {
    iVar1 = 0;
    do {
      if (*(byte *)(iVar1 + 0x9c + param_2) == param_1) {
        return 1;
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 0x62);
  }
  return 0;
}


