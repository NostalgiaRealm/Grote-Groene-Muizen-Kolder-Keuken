
/* ==== FUN_004a4840 @ 004a4840 ==== 
 * signature: undefined4 __stdcall FUN_004a4840(short param_1)
 * body: 004a4840-004a4879
 */

undefined4 FUN_004a4840(short param_1)

{
  short sVar1;
  short *psVar2;
  
  if (DAT_00519a10 != (undefined4 *)0x0) {
    psVar2 = (short *)*DAT_00519a10 + 1;
    for (sVar1 = *(short *)*DAT_00519a10; 0 < sVar1; sVar1 = sVar1 + -1) {
      if (*psVar2 == param_1) {
        return *(undefined4 *)(psVar2 + 1);
      }
      psVar2 = psVar2 + 3;
    }
  }
  return 0;
}


