
/* ==== FUN_0043ded0 @ 0043ded0 ==== 
 * signature: undefined * __stdcall FUN_0043ded0(int param_1)
 * body: 0043ded0-0043df48
 */

undefined * FUN_0043ded0(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  switch(*(short *)(param_1 + 0x20)) {
  case 1:
    pcVar2 = FUN_0047d36c;
    break;
  case 2:
    pcVar2 = FUN_0047d3bc;
    break;
  default:
    pcVar2 = (code *)0x0;
    break;
  case 4:
    pcVar2 = FUN_0047d40e;
    break;
  case 8:
    pcVar2 = FUN_0047d460;
    break;
  case 0x10:
    pcVar2 = FUN_0047d4a1;
    break;
  case 0x20:
    pcVar2 = FUN_0047d4de;
  }
  if (pcVar2 != (code *)0x0) {
    if ((*(short *)(param_1 + 0x20) < 0x10) && (iVar1 = FUN_0043de00(param_1), iVar1 == 0)) {
      pcVar2 = (code *)0x0;
    }
    if (pcVar2 != (code *)0x0) {
      return pcVar2;
    }
  }
  FUN_004902c0();
  return (undefined *)0x0;
}


