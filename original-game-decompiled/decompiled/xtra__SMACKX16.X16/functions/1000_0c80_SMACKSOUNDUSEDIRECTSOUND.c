
/* ==== SMACKSOUNDUSEDIRECTSOUND @ 1000:0c80 ==== 
 * signature: undefined2 __stdcall16far SMACKSOUNDUSEDIRECTSOUND(void)
 * body: 1000:0c80-1000:0cbf
 */

undefined2 __stdcall16far SMACKSOUNDUSEDIRECTSOUND(void)

{
  undefined2 uVar1;
  
  if (DAT_1018_0058 == 0) {
    uVar1 = 0x1000;
  }
  else {
    uVar1 = (*DAT_1018_1978)();
  }
  return uVar1;
}


