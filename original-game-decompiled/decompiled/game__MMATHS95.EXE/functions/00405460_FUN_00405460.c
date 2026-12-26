
/* ==== FUN_00405460 @ 00405460 ==== 
 * signature: undefined __stdcall FUN_00405460(void)
 * body: 00405460-00405484
 */

void FUN_00405460(void)

{
  uint uVar1;
  
  uVar1 = FUN_00401340();
  if (DAT_00519bc8 + 300 < uVar1) {
    FUN_0040dcd0();
    DAT_00519bc8 = FUN_00401340();
  }
  return;
}


