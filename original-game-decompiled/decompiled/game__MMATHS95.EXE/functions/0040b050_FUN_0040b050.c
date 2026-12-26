
/* ==== FUN_0040b050 @ 0040b050 ==== 
 * signature: undefined __stdcall FUN_0040b050(undefined4 * param_1)
 * body: 0040b050-0040b08f
 */

void FUN_0040b050(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (1 < ((byte)*(short *)(param_1 + 2) & 0x3f)) {
      *(short *)(param_1 + 2) = *(short *)(param_1 + 2) + -1;
    }
    if ((*(ushort *)(param_1 + 2) & 0x103f) == 1) {
      GlobalUnlock((HGLOBAL)param_1[1]);
      *param_1 = 0xffff;
    }
  }
  return;
}


