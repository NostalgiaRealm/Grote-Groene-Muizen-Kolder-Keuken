
/* ==== FUN_004d4a00 @ 004d4a00 ==== 
 * signature: undefined __stdcall FUN_004d4a00(void)
 * body: 004d4a00-004d4a61
 */

void FUN_004d4a00(void)

{
  int local_8;
  int local_4;
  
  FUN_00446230(FUN_00445f80);
  if (DAT_005107e8 == 0) {
    FUN_00436b80((byte *)&local_8);
    if (local_8 == 8) {
      if (local_4 == 3) {
        return;
      }
      if (local_4 == 1) {
        local_4 = 0;
        FUN_00439890(&local_8);
        return;
      }
    }
    FUN_004d55b0(8);
  }
  return;
}


