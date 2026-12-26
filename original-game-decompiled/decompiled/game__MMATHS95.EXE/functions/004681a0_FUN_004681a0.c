
/* ==== FUN_004681a0 @ 004681a0 ==== 
 * signature: undefined4 __stdcall FUN_004681a0(void)
 * body: 004681a0-004681ed
 */

undefined4 FUN_004681a0(void)

{
  uint *puVar1;
  short sVar2;
  short sVar3;
  
  if (DAT_0051a674 != (int *)0x0) {
    sVar2 = 1;
    sVar3 = (short)*(undefined4 *)(*DAT_0051a674 + 8) + 1;
    if (1 < sVar3) {
      do {
        puVar1 = (uint *)FUN_004221d0(DAT_0051a674,sVar2);
        if (puVar1 != (uint *)0x0) {
          FUN_004c7410(puVar1);
        }
        sVar2 = sVar2 + 1;
      } while (sVar2 < sVar3);
    }
    FUN_00410cf0(&DAT_0051a674);
  }
  return 0;
}


