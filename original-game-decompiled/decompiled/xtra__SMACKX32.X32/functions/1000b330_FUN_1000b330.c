
/* ==== FUN_1000b330 @ 1000b330 ==== 
 * signature: byte __cdecl FUN_1000b330(uint * param_1)
 * body: 1000b330-1000b355
 */

byte __cdecl FUN_1000b330(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  
  bVar1 = 0;
  uVar2 = 0x2000;
  do {
    if ((*param_1 & uVar2) != 0) {
      *param_1 = ~uVar2 & *param_1;
      return bVar1;
    }
    bVar1 = bVar1 + 1;
    uVar2 = uVar2 * 2;
  } while (bVar1 < 7);
  return 0xff;
}


