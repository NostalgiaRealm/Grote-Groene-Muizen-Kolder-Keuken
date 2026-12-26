
/* ==== SMACKVOLUMEPAN @ 1000:0ee0 ==== 
 * signature: undefined __stdcall16far SMACKVOLUMEPAN(void)
 * body: 1000:0ee0-1000:0f5c
 */

void __stdcall16far SMACKVOLUMEPAN(void)

{
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  return;
}


