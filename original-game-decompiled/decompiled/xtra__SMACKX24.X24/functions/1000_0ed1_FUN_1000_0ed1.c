
/* ==== FUN_1000_0ed1 @ 1000:0ed1 ==== 
 * signature: undefined __stdcall16near FUN_1000_0ed1(void)
 * body: 1000:0ed1-1000:0ed1
 */

void FUN_1000_0ed1(void)

{
  code *pcVar1;
  int iVar2;
  uint in_AX;
  
  if ((in_AX != 0) && (in_AX != DAT_1008_18c8)) {
    if ((in_AX < DAT_1008_18d2) || (DAT_1008_18d0 < in_AX)) {
      FUN_1000_0d1e();
      pcVar1 = (code *)swi(0x31);
      (*pcVar1)();
    }
    else {
      iVar2 = ((in_AX - DAT_1008_18d2) / DAT_1008_18d4) * 9;
      if (((undefined1 *)&DAT_1008_1718)[iVar2] != '\0') {
        DAT_1008_18ce = DAT_1008_18ce + -1;
        ((undefined1 *)&DAT_1008_1718)[iVar2] = 0;
        return;
      }
    }
  }
  return;
}


