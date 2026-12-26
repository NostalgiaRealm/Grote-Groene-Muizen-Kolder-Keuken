
/* ==== FUN_004239a0 @ 004239a0 ==== 
 * signature: undefined4 __stdcall FUN_004239a0(short param_1)
 * body: 004239a0-004239f0
 */

undefined4 FUN_004239a0(short param_1)

{
  short sVar1;
  
  sVar1 = param_1 >> 0xf;
  switch(param_1) {
  case 0:
  case 8:
  case 0x20:
    return CONCAT22(sVar1,0xd);
  default:
    return CONCAT22(sVar1,9);
  case 2:
  case 10:
  case 0x22:
  case 0x26:
    return CONCAT22(sVar1,10);
  case 3:
  case 0xb:
  case 0x21:
  case 0x25:
    return CONCAT22(sVar1,0xc);
  case 4:
  case 0xc:
    return CONCAT22(sVar1,4);
  case 5:
  case 0xd:
    return CONCAT22(sVar1,3);
  case 6:
  case 0xe:
    return CONCAT22(sVar1,7);
  case 7:
  case 0xf:
    return CONCAT22(sVar1,0xf);
  }
}


