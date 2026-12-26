
/* ==== FUN_004d2bc0 @ 004d2bc0 ==== 
 * signature: undefined __stdcall FUN_004d2bc0(void)
 * body: 004d2bc0-004d2d4f
 */

void FUN_004d2bc0(void)

{
  char cVar1;
  uint local_10;
  uint local_c;
  int local_8;
  int local_4;
  undefined4 uVar2;
  
  if (DAT_005107e8 == 0) {
    local_c = 0;
    while( true ) {
      local_10 = 0;
      FUN_00446230(FUN_00445f80);
      if (DAT_005107e8 != 0) break;
      FUN_004d57a0(0x55,&local_10);
      FUN_00436b80((byte *)&local_8);
      if ((local_8 != 8) || (local_4 != 0x19)) {
        FUN_004d55b0(0xf);
        return;
      }
      FUN_00436b80((byte *)&local_8);
      if (local_8 == 0) {
        uVar2 = FUN_004d2b00();
        cVar1 = (char)uVar2;
        if (DAT_005107e8 != 0) {
          return;
        }
      }
      else {
        FUN_00439890(&local_8);
        uVar2 = FUN_00436540();
        if ((char)uVar2 == '\0') {
          FUN_004d55b0(0x10);
          return;
        }
        if (DAT_005107e8 != 0) {
          return;
        }
        uVar2 = FUN_004d2a90();
        cVar1 = (char)uVar2;
      }
      if (cVar1 == '\0') {
        FUN_004d57d0(local_10);
        FUN_004d57d0(local_c);
        return;
      }
      FUN_004d57a0(0x53,&local_c);
      FUN_004d44f0();
      FUN_004d57d0(local_10);
      FUN_00436b80((byte *)&local_8);
      if (local_8 == 0) {
        uVar2 = FUN_004d2b00();
        if ((char)uVar2 == '\0') {
          FUN_004d57d0(local_c);
          return;
        }
        FUN_004d55b0(0x11);
        return;
      }
      if ((local_8 != 8) || (local_4 != 0x2f)) {
        FUN_00439890(&local_8);
        uVar2 = FUN_00436540();
        if ((char)uVar2 != '\0') {
          FUN_004d57d0(local_c);
          return;
        }
        FUN_004d55b0(0x10);
        return;
      }
    }
  }
  return;
}


