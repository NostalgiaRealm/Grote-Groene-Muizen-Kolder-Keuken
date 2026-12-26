
/* ==== FUN_00448440 @ 00448440 ==== 
 * signature: undefined __stdcall FUN_00448440(void)
 * body: 00448440-004485fc
 */

void FUN_00448440(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 unaff_EBX;
  undefined3 uVar3;
  ushort uVar4;
  ushort local_e;
  ushort uStack_c;
  ushort local_a;
  byte bStack_8;
  undefined1 uStack_7;
  undefined2 uStack_6;
  int local_4;
  
  FUN_00436b80(&bStack_8);
  if (CONCAT22(uStack_6,CONCAT11(uStack_7,bStack_8)) == 0) {
    FUN_00469970(0x2b,0);
    return;
  }
  FUN_00439890((undefined4 *)&bStack_8);
  FUN_00446230(FUN_00448400);
  if (DAT_005107e8 != 0) {
    return;
  }
  FUN_00436b80(&bStack_8);
  if (CONCAT22(uStack_6,CONCAT11(uStack_7,bStack_8)) == 0) {
    FUN_00469970(0x2b,1);
    return;
  }
  if ((CONCAT22(uStack_6,CONCAT11(uStack_7,bStack_8)) == 8) && (0x2a < local_4)) {
    if (local_4 == 0x30) {
      uVar4 = 0x10;
    }
    else if (local_4 == 0x31) {
      uVar4 = 0x30;
    }
    else {
      if (local_4 != 0x32) goto LAB_004484c4;
      uVar4 = 0x20;
    }
    uVar1 = FUN_00436ba0(&bStack_8,(short *)&local_e);
    uVar3 = (undefined3)((uint)unaff_EBX >> 8);
    if ((char)uVar1 == '\0') {
      uVar1 = CONCAT31(uVar3,bStack_8);
    }
    else if (((short)local_e < 0x1c) || (0x1f < (short)local_e)) {
      uVar1 = CONCAT31(uVar3,0x59);
    }
    else {
      FUN_004d3fd0(local_e);
      if (DAT_005107e8 != 0) {
        return;
      }
      uVar1 = CONCAT31(uVar3,0x5a);
      FUN_00436ba0(&bStack_8,(short *)&local_e);
    }
    if (((local_e == 0x29) || (local_e == 0x73)) || (local_e == 0x1f5)) {
      FUN_00446230(FUN_00445f80);
      if (DAT_005107e8 != 0) {
        return;
      }
      uVar2 = FUN_004d42d0(FUN_00445f80);
      if ((char)uVar2 == '\0') {
        FUN_004462b0(0);
      }
      uVar4 = uVar4 | 6;
    }
    else {
      if ((CONCAT22(uStack_6,CONCAT11(uStack_7,bStack_8)) != 8) || (local_4 < 0x2b)) {
        FUN_004d55b0(0x22);
        return;
      }
      FUN_004487f0(local_e,&uStack_c,(short *)&local_a,(uint)(uVar4 == 0x10));
      if ((uVar4 == 0x10) && ((char)uVar1 == 'Y')) {
        uVar1 = CONCAT31((int3)(CONCAT22((short)((uint)uVar1 >> 0x10),uStack_c) >> 8),
                         (char)uStack_c + 'M');
        uVar4 = local_a;
      }
      else {
        uVar4 = uVar4 | uStack_c;
        FUN_004d56a0(uStack_c,local_a);
      }
    }
    FUN_004398b0(uVar1,uVar4);
    return;
  }
LAB_004484c4:
  FUN_00439890((undefined4 *)&bStack_8);
  FUN_00469970(0x2b,1);
  return;
}


