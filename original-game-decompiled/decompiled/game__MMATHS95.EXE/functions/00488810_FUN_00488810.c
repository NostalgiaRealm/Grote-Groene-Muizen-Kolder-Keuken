
/* ==== FUN_00488810 @ 00488810 ==== 
 * signature: undefined * __stdcall FUN_00488810(ushort param_1)
 * body: 00488810-00488878
 */

undefined * FUN_00488810(ushort param_1)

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
      pcVar2 = FUN_00477b42;
      break;
    case 2:
      pcVar2 = FUN_00478479;
      break;
    case 4:
      pcVar2 = FUN_004790ca;
      break;
    case 8:
      pcVar2 = FUN_00479b5d;
    }
  }
  if ((pcVar2 == (code *)0x0) && (bVar1)) {
    FUN_004902c0();
  }
  return pcVar2;
}


