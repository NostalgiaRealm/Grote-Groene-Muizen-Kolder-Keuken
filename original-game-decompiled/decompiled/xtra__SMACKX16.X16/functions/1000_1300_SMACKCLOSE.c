
/* ==== SMACKCLOSE @ 1000:1300 ==== 
 * signature: undefined __stdcall16far SMACKCLOSE(int param_1, undefined2 param_2)
 * body: 1000:1300-1000:1375
 */

void __stdcall16far SMACKCLOSE(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  
  if (DAT_1018_0058 == 0) {
    (*DAT_1018_19ec)();
  }
  else {
    (*DAT_1018_1978)();
  }
  uVar1 = *(undefined2 *)(param_1 + -4);
  uVar2 = uVar1;
  GLOBALUNFIX();
  GLOBALUNLOCK((char *)s__SmackClose_4_1018_1018 + 8,uVar1,uVar2);
  GLOBALFREE((char *)s__SmackClose_4_1018_1018 + 8,uVar1);
  return;
}


