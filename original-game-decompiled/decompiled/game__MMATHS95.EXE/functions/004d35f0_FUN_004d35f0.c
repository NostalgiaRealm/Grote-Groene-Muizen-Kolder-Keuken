
/* ==== FUN_004d35f0 @ 004d35f0 ==== 
 * signature: undefined __stdcall FUN_004d35f0(void)
 * body: 004d35f0-004d3954
 */

void FUN_004d35f0(void)

{
  bool bVar1;
  bool bVar2;
  undefined4 uVar3;
  uint local_1c;
  uint local_18;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  FUN_00446230(FUN_004d3960);
  if (DAT_005107e8 == 0) {
    FUN_00436b80((byte *)&local_10);
    if ((local_10 == 8) && (local_c == 0x3c)) {
      bVar1 = false;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      do {
        while( true ) {
          do {
            FUN_00436660();
            FUN_00436ae0(DAT_005107ea);
            bVar2 = FUN_00436ad0(DAT_005107ea);
            if (bVar2) {
              FUN_004d55b0(0x2e);
              return;
            }
            FUN_00436610();
            FUN_00436b80((byte *)&local_10);
          } while (local_10 == 0);
          if (((local_10 != 8) || ((local_c != 2 && (local_c != 7)))) &&
             ((local_10 != 8 || ((local_c != 8 && (local_c != 0x20)))))) break;
LAB_004d3707:
          FUN_00439890(&local_10);
          if (bVar1) {
            FUN_004d55b0(0x2e);
            return;
          }
          if (local_1c != 0) {
            FUN_004d57a0(0x53,&local_14);
            FUN_004d44f0();
            FUN_004d57d0(local_1c);
            local_1c = 0;
          }
          while( true ) {
            FUN_004398b0(100,0);
            FUN_00446230(FUN_004d35d0);
            if (DAT_005107e8 != 0) {
              return;
            }
            FUN_00436b80((byte *)&local_10);
            if (local_10 != 8) goto LAB_004d38bb;
            if (local_c != 1) break;
            FUN_00436be0();
            FUN_004d57a0(0x55,&local_18);
          }
          if (local_c != 6) {
LAB_004d38bb:
            FUN_004d55b0(0x30);
            return;
          }
          FUN_00436be0();
          FUN_004d57a0(0x55,&local_1c);
          FUN_004d57d0(local_18);
          local_18 = 0;
LAB_004d382c:
          uVar3 = FUN_00436540();
          if ((char)uVar3 == '\0') {
            FUN_004d55b0(0x2e);
          }
          if (DAT_005107e8 != 0) {
            return;
          }
        }
        FUN_00436b80((byte *)&local_8);
        if (((local_8 == 8) && ((local_4 == 6 || (local_4 == 1)))) &&
           ((local_10 != 8 || (local_c != 0x250)))) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        FUN_00439890(&local_8);
        if (bVar2) goto LAB_004d3707;
        if (local_10 == 8) {
          if (local_c != 0x250) {
            if (local_c == 0x43) {
              FUN_00436b80((byte *)&local_10);
              if ((local_10 == 8) && (local_c == 0x23d)) {
                FUN_004d57d0(local_1c);
                FUN_004d57d0(local_14);
                FUN_004398b0(0x65,1);
                return;
              }
              FUN_004d55b0(0x2e);
              return;
            }
            goto LAB_004d385e;
          }
          if (bVar1) {
            FUN_004d55b0(0x2e);
            return;
          }
          FUN_004d57a0(0x53,&local_14);
          FUN_004d44f0();
          FUN_004d57d0(local_1c);
          local_1c = 0;
          bVar1 = true;
          FUN_00436b80((byte *)&local_10);
          if ((local_10 != 8) || (local_c != 6)) {
            FUN_00439890(&local_10);
          }
          goto LAB_004d382c;
        }
LAB_004d385e:
        if ((local_1c == 0) && (!bVar1)) {
          FUN_004d55b0(0x2f);
          return;
        }
        FUN_00439890(&local_10);
        uVar3 = FUN_00436540();
        if ((char)uVar3 == '\0') {
          FUN_004d55b0(0x2e);
        }
        if (DAT_005107e8 != 0) {
          return;
        }
      } while( true );
    }
    FUN_00439890(&local_10);
    FUN_00469970(0x23d,1);
  }
  return;
}


