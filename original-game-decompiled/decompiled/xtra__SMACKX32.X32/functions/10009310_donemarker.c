
/* ==== donemarker @ 10009310 ==== 
 * signature: undefined __stdcall donemarker(UINT param_1, undefined4 param_2, int param_3)
 * body: 10009310-1000932a
 * note: __stdcall donemarker,20
 */

/* __stdcall donemarker,20 */

void donemarker(UINT param_1,undefined4 param_2,int param_3)

{
                    /* 0x9310  45  _donemarker@20 */
  *(uint *)(param_3 + 0x10) = *(uint *)(param_3 + 0x10) | 1;
  timeKillEvent(param_1);
  return;
}


