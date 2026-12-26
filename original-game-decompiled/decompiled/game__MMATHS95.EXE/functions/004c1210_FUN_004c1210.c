
/* ==== FUN_004c1210 @ 004c1210 ==== 
 * signature: undefined __stdcall FUN_004c1210(void)
 * body: 004c1210-004c1243
 */

void FUN_004c1210(void)

{
  undefined1 uVar1;
  uint uVar2;
  
  uVar2 = FUN_00401340();
  if (DAT_00511fd8 < (int)uVar2) {
    uVar1 = FUN_00411690(0);
    DAT_00511fd8 = DAT_00511fd4 + uVar2;
    FUN_00497260();
    FUN_00411690(uVar1);
  }
  return;
}


