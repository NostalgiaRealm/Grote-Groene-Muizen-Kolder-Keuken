
/* ==== FUN_0043dbc0 @ 0043dbc0 ==== 
 * signature: int * __stdcall FUN_0043dbc0(int param_1)
 * body: 0043dbc0-0043dc05
 */

int * FUN_0043dbc0(int param_1)

{
  int *piVar1;
  short sVar2;
  
  sVar2 = 0;
  piVar1 = (int *)(*(ushort *)(DAT_00519524 + 0x1b4) + 2 + *(int *)(DAT_00519524 + 0x1b0));
  if (-1 < *(short *)(DAT_00519524 + 0x1bc)) {
    do {
      if (*piVar1 == param_1) {
        return piVar1;
      }
      sVar2 = sVar2 + 1;
      piVar1 = piVar1 + 2;
    } while (sVar2 <= *(short *)(DAT_00519524 + 0x1bc));
  }
  return (int *)0x0;
}


