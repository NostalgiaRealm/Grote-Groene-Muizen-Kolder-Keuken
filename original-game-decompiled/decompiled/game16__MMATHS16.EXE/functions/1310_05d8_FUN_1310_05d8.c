
/* ==== FUN_1310_05d8 @ 1310:05d8 ==== 
 * signature: undefined __stdcall16far FUN_1310_05d8(void)
 * body: 1310:05d8-1310:05fe;1310:0600-1310:060f
 */

void __stdcall16far FUN_1310_05d8(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined2 unaff_SS;
  
  if (param_1 == 0) {
    piVar1 = (int *)&DAT_1610_01b4;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      RELEASECAPTURE();
    }
  }
  else {
    iVar2 = *(int *)&DAT_1610_01b4;
    *(int *)&DAT_1610_01b4 = *(int *)&DAT_1610_01b4 + 1;
    if (iVar2 == 0) {
      SETCAPTURE();
      return;
    }
  }
  return;
}


