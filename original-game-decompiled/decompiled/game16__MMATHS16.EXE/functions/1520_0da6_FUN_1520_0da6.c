
/* ==== FUN_1520_0da6 @ 1520:0da6 ==== 
 * signature: undefined __cdecl16far FUN_1520_0da6(void)
 * body: 1520:0da6-1520:0dc6;1520:0dc8-1520:0e16;1520:0e18-1520:0e26;1520:0e28-1520:0e32;1520:0e34-1520:0e44;1520:0e46-1520:0e54
 */

void __cdecl16far FUN_1520_0da6(void)

{
  long lVar1;
  int *piVar2;
  long *plVar3;
  uint local_6;
  int iStack_4;
  
  if (0 < *(int *)0x8784) {
    piVar2 = (int *)*(undefined4 *)0x8774;
    plVar3 = (long *)(*(int *)0x877c - (*(int *)0x8784 * 8 - *piVar2));
    lVar1 = plVar3[1];
    if (*plVar3 == 8) {
      local_6 = (uint)lVar1;
      iStack_4 = (int)((ulong)lVar1 >> 0x10);
      if (iStack_4 == 0) {
        if (local_6 == 0xa2) {
LAB_1520_0e38:
          FUN_1520_0d66(lVar1);
          return;
        }
        if (local_6 < 0xa3) {
          if ((local_6 == 0xa0) || (local_6 == 0xa1)) {
            FUN_1520_0bfe();
            return;
          }
        }
        else {
          if ((local_6 == 0xa3) || (local_6 == 0xa4)) {
            FUN_1520_0cf2();
            return;
          }
          if (local_6 == 0x16a) goto LAB_1520_0e38;
        }
      }
    }
  }
  FUN_1500_64f4();
  return;
}


