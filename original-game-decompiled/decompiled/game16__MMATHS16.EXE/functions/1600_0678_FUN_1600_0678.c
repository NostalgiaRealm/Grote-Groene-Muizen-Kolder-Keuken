
/* ==== FUN_1600_0678 @ 1600:0678 ==== 
 * signature: undefined __stdcall16far FUN_1600_0678(void)
 * body: 1600:0678-1600:069c;1600:069e-1600:06ae
 */

undefined2 __stdcall16far FUN_1600_0678(int param_1)

{
  int *piVar1;
  
  if (param_1 != 0) {
    piVar1 = (int *)0x5fb8;
    do {
      if (*piVar1 == param_1) {
        return 1;
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 < (int *)0x6008);
  }
  return 0;
}


