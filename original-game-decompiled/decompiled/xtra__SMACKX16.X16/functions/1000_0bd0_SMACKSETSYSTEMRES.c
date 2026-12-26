
/* ==== SMACKSETSYSTEMRES @ 1000:0bd0 ==== 
 * signature: undefined2 __stdcall16far SMACKSETSYSTEMRES(void)
 * body: 1000:0bd0-1000:0c10
 */

undefined2 __stdcall16far SMACKSETSYSTEMRES(void)

{
  undefined2 uVar1;
  
  if (DAT_1018_0058 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*DAT_1018_1978)();
  }
  return uVar1;
}


