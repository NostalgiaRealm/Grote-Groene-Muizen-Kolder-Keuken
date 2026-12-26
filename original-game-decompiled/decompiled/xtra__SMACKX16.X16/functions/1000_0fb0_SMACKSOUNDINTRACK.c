
/* ==== SMACKSOUNDINTRACK @ 1000:0fb0 ==== 
 * signature: undefined __stdcall16far SMACKSOUNDINTRACK(void)
 * body: 1000:0fb0-1000:1010
 */

void __stdcall16far SMACKSOUNDINTRACK(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}


