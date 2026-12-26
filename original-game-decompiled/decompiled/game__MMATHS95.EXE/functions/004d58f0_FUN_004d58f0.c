
/* ==== FUN_004d58f0 @ 004d58f0 ==== 
 * signature: undefined __stdcall FUN_004d58f0(void)
 * body: 004d58f0-004d5a27
 */

void FUN_004d58f0(void)

{
  undefined4 uVar1;
  short local_a;
  byte abStack_8 [8];
  
  uVar1 = FUN_00436ba0(abStack_8,&local_a);
  if ((char)uVar1 == '\0') goto LAB_004d5925;
  if (local_a < 0x2a) {
    if (local_a != 0x29) {
      if (local_a == 0x1b) {
        uVar1 = FUN_004d3ef0();
        if ((char)uVar1 != '\0') {
          FUN_00436ba0(abStack_8,&local_a);
          goto LAB_004d59cf;
        }
        if (DAT_005107e8 != 0) {
          return;
        }
LAB_004d5925:
        FUN_00439890((undefined4 *)abStack_8);
        FUN_00469970(0x72,0);
        return;
      }
      if ((local_a < 0x1c) || (0x1f < local_a)) goto LAB_004d5925;
      FUN_004d3fd0(local_a);
      if (DAT_005107e8 != 0) {
        return;
      }
      FUN_00436ba0(abStack_8,&local_a);
      goto LAB_004d59cf;
    }
  }
  else if ((local_a != 0x73) && (local_a != 0x1f5)) goto LAB_004d5925;
  FUN_004462b0(0);
  FUN_004462b0(0);
  FUN_004462b0(0);
  FUN_004462b0(0);
  FUN_004462b0(0);
  FUN_004462b0(0);
  FUN_004462b0(0);
  FUN_004462b0(0);
LAB_004d59cf:
  if (((local_a != 0x29) && (local_a != 0x73)) && (local_a != 0x1f5)) {
    FUN_004d55b0(0x1b);
    return;
  }
  FUN_00446230(FUN_00445f80);
  if (DAT_005107e8 != 0) {
    return;
  }
  uVar1 = FUN_004d42d0(FUN_00445f80);
  if ((char)uVar1 == '\0') {
    FUN_004462b0(0);
  }
  FUN_00436be0();
  return;
}


