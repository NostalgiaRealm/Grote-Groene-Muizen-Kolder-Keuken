
/* ==== FUN_004e9410 @ 004e9410 ==== 
 * signature: undefined4 __stdcall FUN_004e9410(uint * param_1)
 * body: 004e9410-004e94de
 */

undefined4 FUN_004e9410(uint *param_1)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = FUN_004010c0(*param_1);
  switch(*(undefined1 *)(iVar2 + 0xe)) {
  case 1:
    return 400;
  case 2:
    return 0x191;
  case 3:
    return 0x29;
  case 4:
    return 100;
  case 5:
    return 0x9d;
  case 6:
    return 0x65;
  case 7:
    return 0x192;
  case 8:
    return 0x193;
  case 9:
    return 0x45;
  case 10:
    return 0x194;
  case 0xb:
    return 0xdc;
  case 0xc:
    return 0x217;
  case 0xd:
    return 0x218;
  case 0xe:
    break;
  case 0xf:
    iVar2 = FUN_004010c0(*param_1);
    return *(undefined4 *)(iVar2 + 0x20);
  default:
    return 0x28;
  }
  bVar1 = FUN_00428ee0(*param_1);
  if (bVar1 == 0) {
    iVar2 = FUN_004010c0(*param_1);
    return *(undefined4 *)(iVar2 + 0x20);
  }
  return 99;
}


