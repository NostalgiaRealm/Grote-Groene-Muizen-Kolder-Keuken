
/* ==== FUN_0041bad0 @ 0041bad0 ==== 
 * signature: undefined4 __stdcall FUN_0041bad0(short param_1)
 * body: 0041bad0-0041baf6
 */

undefined4 FUN_0041bad0(short param_1)

{
  switch(param_1) {
  case 0:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x20:
    return CONCAT22(param_1 >> 0xf,2);
  default:
    return CONCAT22(param_1 >> 0xf,1);
  }
}


