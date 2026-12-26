
/* ==== _SmackFrameRate@4 @ 1000b5b0 ==== 
 * signature: undefined __stdcall _SmackFrameRate@4(int param_1)
 * body: 1000b5b0-1000b5d0
 */

void _SmackFrameRate_4(int param_1)

{
                    /* 0xb5b0  24  _SmackFrameRate@4 */
  if (0 < param_1) {
    DAT_1001879c = (int)(-100000 / (longlong)param_1);
    return;
  }
  DAT_1001879c = param_1;
  return;
}


