
/* ==== F11 @ 1008:e2ae ==== 
 * signature: undefined __stdcall16far F11(void)
 * body: 1008:e2ae-1008:e329
 */

undefined2 __stdcall16far F11(void)

{
  undefined1 local_122 [256];
  undefined1 local_22 [32];
  
  FUN_1010_2256(local_22);
  if (DAT_1018_0456 == 0) {
    FUN_1010_1dba(0x7132,0x1010,local_122);
  }
  else {
    _WOWCALLPROC32(DAT_1018_0960,DAT_1018_0962,2,0,2,0,local_122);
  }
  FUN_1010_1e46(local_22);
  return 0;
}


