
/* ==== FUN_004d29f0 @ 004d29f0 ==== 
 * signature: undefined __stdcall FUN_004d29f0(void)
 * body: 004d29f0-004d2a7e
 */

void FUN_004d29f0(void)

{
  int local_8;
  int local_4;
  
  FUN_00436b80((byte *)&local_8);
  if (local_8 == 0) {
    FUN_00436c00();
    return;
  }
  if (local_8 == 8) {
    if (local_4 == 0x42) {
      if ((char)DAT_00510862 != '\0') {
        FUN_004d57a0(0x53,&DAT_0051085a);
        return;
      }
      FUN_004d55b0(0x17);
      return;
    }
    if (local_4 == 0x16c) {
      if (DAT_00510868 != '\0') {
        FUN_004d57a0(0x53,&DAT_00510864);
        return;
      }
      FUN_004d55b0(0x2a);
      return;
    }
  }
  FUN_004d55b0(0x27);
  return;
}


