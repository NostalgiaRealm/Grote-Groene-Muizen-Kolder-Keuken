
/* ==== SMACKSOUNDUSEDW @ 1000:0c20 ==== 
 * signature: undefined __stdcall16far SMACKSOUNDUSEDW(void)
 * body: 1000:0c20-1000:0c7e
 */

void __stdcall16far SMACKSOUNDUSEDW(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}


