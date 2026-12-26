
/* ==== FUN_004d5b20 @ 004d5b20 ==== 
 * signature: undefined __stdcall FUN_004d5b20(void)
 * body: 004d5b20-004d5b7b
 */

void FUN_004d5b20(void)

{
  short sVar1;
  int local_8;
  int local_4;
  
  sVar1 = 1;
  FUN_00446230(FUN_004d5b00);
  if (DAT_005107e8 == 0) {
    FUN_00436b80((byte *)&local_8);
    if ((local_8 == 8) && (local_4 == 0x44)) {
      sVar1 = 2;
      FUN_00446230(FUN_00445f80);
      if (DAT_005107e8 != 0) {
        return;
      }
    }
    FUN_00469970(0xe5,sVar1);
  }
  return;
}


