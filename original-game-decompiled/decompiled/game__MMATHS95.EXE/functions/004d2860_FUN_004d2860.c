
/* ==== FUN_004d2860 @ 004d2860 ==== 
 * signature: undefined __stdcall FUN_004d2860(void)
 * body: 004d2860-004d29ec
 */

void FUN_004d2860(void)

{
  undefined4 uVar1;
  ushort local_e;
  short sStack_c;
  short local_a;
  undefined4 uStack_8;
  int local_4;
  
  uVar1 = FUN_00436ba0((byte *)&uStack_8,(short *)&local_e);
  if ((char)uVar1 == '\0') goto LAB_004d2895;
  if ((short)local_e < 0x2a) {
    if (local_e != 0x29) {
      if (local_e == 0x1b) {
        uVar1 = FUN_004d3ef0();
        if ((char)uVar1 != '\0') {
          FUN_00436ba0((byte *)&uStack_8,(short *)&local_e);
          goto LAB_004d2945;
        }
        if (DAT_005107e8 != 0) {
          return;
        }
LAB_004d2895:
        FUN_00439890(&uStack_8);
        FUN_00469970(0xe3,0);
        return;
      }
      if (((short)local_e < 0x1c) || (0x1f < (short)local_e)) goto LAB_004d2895;
      FUN_004d3fd0(local_e);
      if (DAT_005107e8 != 0) {
        return;
      }
      FUN_00436ba0((byte *)&uStack_8,(short *)&local_e);
      goto LAB_004d2945;
    }
  }
  else if ((local_e != 0x73) && (local_e != 0x1f5)) goto LAB_004d2895;
  FUN_004462b0(0);
  FUN_004462b0(0);
  FUN_004462b0(0);
  FUN_004462b0(0);
  FUN_004462b0(0);
  FUN_004462b0(0);
  FUN_004462b0(0);
  FUN_004462b0(0x7fff);
LAB_004d2945:
  if (((local_e == 0x29) || (local_e == 0x73)) || (local_e == 0x1f5)) {
    FUN_00446230(FUN_00445f80);
    if (DAT_005107e8 != 0) {
      return;
    }
    uVar1 = FUN_004d42d0(FUN_00445f80);
    if ((char)uVar1 == '\0') {
      FUN_004462b0(0);
    }
    sStack_c = 6;
  }
  else {
    if ((CONCAT22(uStack_8._2_2_,(undefined2)uStack_8) != 8) || (local_4 < 0x2b)) {
      FUN_004d55b0(0x22);
      return;
    }
    FUN_004487f0(local_e,&sStack_c,&local_a,0);
    if (DAT_005107e8 != 0) {
      return;
    }
    FUN_004d56a0(sStack_c,local_a);
  }
  FUN_004398b0(0x5b,sStack_c);
  return;
}


