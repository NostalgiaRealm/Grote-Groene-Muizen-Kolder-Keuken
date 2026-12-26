
/* ==== FUN_00471c80 @ 00471c80 ==== 
 * signature: undefined __stdcall FUN_00471c80(int param_1)
 * body: 00471c80-00471cba
 */

void FUN_00471c80(int param_1)

{
  RGBQUAD *prgbq;
  
  prgbq = (RGBQUAD *)(param_1 + 4);
  FUN_00471c10(*(short *)(param_1 + 2),(undefined1 *)prgbq);
  SetDIBColorTable(DAT_005193e4,0,(uint)*(ushort *)(param_1 + 2),prgbq);
  FUN_00471c10(*(short *)(param_1 + 2),(undefined1 *)prgbq);
  return;
}


