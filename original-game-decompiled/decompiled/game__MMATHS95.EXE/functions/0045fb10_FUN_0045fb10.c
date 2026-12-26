
/* ==== FUN_0045fb10 @ 0045fb10 ==== 
 * signature: undefined __stdcall FUN_0045fb10(void)
 * body: 0045fb10-0045fb85
 */

void FUN_0045fb10(void)

{
  short sVar1;
  
  if ((HGLOBAL)DAT_00519524[0x6b] != (HGLOBAL)0x0) {
    GlobalUnlock((HGLOBAL)DAT_00519524[0x6b]);
    FUN_0041f1b0((HGLOBAL)DAT_00519524[0x6b]);
    DAT_00519524[0x6b] = 0;
  }
  sVar1 = *(short *)((int)DAT_00519524 + 0x8a);
  if (0 < sVar1) {
    if (sVar1 != DAT_00518394) {
      FUN_0045dd00(sVar1);
    }
    *(undefined2 *)((int)DAT_00519524 + 0x8a) = 0;
  }
  FUN_0045f790();
  FUN_0045f540(DAT_00519524);
  return;
}


