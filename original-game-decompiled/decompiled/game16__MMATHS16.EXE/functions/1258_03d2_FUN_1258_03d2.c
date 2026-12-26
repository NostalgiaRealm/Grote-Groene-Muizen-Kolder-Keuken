
/* ==== FUN_1258_03d2 @ 1258:03d2 ==== 
 * signature: undefined __stdcall16far FUN_1258_03d2(void)
 * body: 1258:03d2-1258:03f8;1258:03fa-1258:0400;1258:0402-1258:0408;1258:040a-1258:0410
 */

undefined2 __stdcall16far FUN_1258_03d2(uint param_1)

{
  char cVar1;
  
  if (param_1 == 10) {
    return 5;
  }
  if (param_1 < 0xb) {
    cVar1 = (char)param_1;
    if (cVar1 == '\x01') {
      return 1;
    }
    if (cVar1 == '\x06') {
      return 0x11;
    }
    if (cVar1 == '\t') {
      return 0x1a;
    }
  }
  return 0x23;
}


