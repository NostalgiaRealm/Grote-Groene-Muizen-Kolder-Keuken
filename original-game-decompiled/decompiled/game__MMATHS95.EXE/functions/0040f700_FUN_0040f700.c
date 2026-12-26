
/* ==== FUN_0040f700 @ 0040f700 ==== 
 * signature: undefined * __stdcall FUN_0040f700(ushort param_1, int param_2)
 * body: 0040f700-0040f7bb
 */

undefined * FUN_0040f700(ushort param_1,int param_2)

{
  bool bVar1;
  code *pcVar2;
  
  bVar1 = true;
  pcVar2 = (code *)0x0;
  if ((DAT_005137bc == 0) && (param_1 < 9)) {
    bVar1 = false;
  }
  else {
    switch(param_1) {
    case 1:
      if (param_2 == 0) {
        pcVar2 = FUN_0047cd4e;
      }
      break;
    case 2:
      if (param_2 == 0) {
        pcVar2 = FUN_0047ce2c;
      }
      break;
    case 4:
      pcVar2 = FUN_0047cfea;
      if (param_2 == 0) {
        pcVar2 = FUN_0047cf0b;
      }
      break;
    case 8:
      pcVar2 = FUN_0047d17d;
      if (param_2 == 0) {
        pcVar2 = FUN_0047d0cb;
      }
      break;
    case 0x10:
      if (param_2 == 0) {
        pcVar2 = FUN_0047d231;
      }
      break;
    case 0x18:
      if (param_2 == 0) {
        pcVar2 = FUN_0047d28b;
      }
      break;
    case 0x20:
      if (param_2 == 0) {
        pcVar2 = FUN_0047d2c5;
      }
    }
  }
  if ((pcVar2 == (code *)0x0) && (bVar1)) {
    FUN_004902c0();
  }
  return pcVar2;
}


