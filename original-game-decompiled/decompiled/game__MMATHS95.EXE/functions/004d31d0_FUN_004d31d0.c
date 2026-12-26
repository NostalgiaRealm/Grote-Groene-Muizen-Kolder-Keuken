
/* ==== FUN_004d31d0 @ 004d31d0 ==== 
 * signature: undefined __stdcall FUN_004d31d0(void)
 * body: 004d31d0-004d3228
 */

void FUN_004d31d0(void)

{
  int local_8;
  int local_4;
  
  FUN_00436b80((byte *)&local_8);
  if ((local_8 == 8) && (local_4 == 0x42)) {
    if ((char)DAT_00510862 == '\0') {
      FUN_004d55b0(0x18);
      return;
    }
    FUN_004d57a0(0x53,&DAT_0051085e);
    return;
  }
  FUN_00439890(&local_8);
  FUN_00469970(0x1aa,0);
  return;
}


