
/* ==== FUN_004c63c0 @ 004c63c0 ==== 
 * signature: undefined4 __stdcall FUN_004c63c0(short param_1)
 * body: 004c63c0-004c63f6
 */

undefined4 FUN_004c63c0(short param_1)

{
  if (param_1 < 0x41) {
    return 0;
  }
  switch(param_1) {
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x45:
  case 0x46:
  case 0x4b:
  case 0x4d:
  case 0x4e:
  case 0x51:
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5b:
  case 0x5c:
    return 1;
  default:
    return 0;
  }
}


