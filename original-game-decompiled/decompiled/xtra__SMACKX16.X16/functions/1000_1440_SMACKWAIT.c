
/* ==== SMACKWAIT @ 1000:1440 ==== 
 * signature: undefined __stdcall16far SMACKWAIT(void)
 * body: 1000:1440-1000:1496
 */

void __stdcall16far SMACKWAIT(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}


