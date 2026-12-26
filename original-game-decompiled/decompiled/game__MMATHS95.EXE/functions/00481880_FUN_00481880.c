
/* ==== FUN_00481880 @ 00481880 ==== 
 * signature: undefined __stdcall FUN_00481880(short param_1)
 * body: 00481880-00481971
 */

void FUN_00481880(short param_1)

{
  uint uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 local_4;
  
  uVar3 = 0;
  if (param_1 != 0x2a) {
    uVar1 = FUN_004531d0();
    uVar3 = (ushort)uVar1 & 0xff;
  }
  uVar2 = 0;
  if (param_1 != 0x29) {
    uVar1 = FUN_004531d0();
    uVar2 = (ushort)uVar1 & 0xff;
  }
  if (((uVar2 == 0) && (*(short *)(DAT_00512fec + 0x32) == DAT_0050ecf8._2_2_)) &&
     (*(short *)(DAT_00512fec + 0x30) == (short)DAT_0050ecf8)) {
    if ((DAT_0050ebe4 + -0x14 <= (int)(short)uVar3) && ((int)(short)uVar3 <= DAT_0050ebe4 + 2)) {
      *(undefined4 *)(DAT_00512fec + 0x30) = DAT_0050ecf0;
      *(undefined4 *)(DAT_005193e0 + 0x36) = *(undefined4 *)(DAT_00512fec + 0x30);
      if (*(int *)(DAT_005193e0 + 0xe) != 0) {
        FUN_0048e2d0((short *)(DAT_005193e0 + 0x38),(short *)(DAT_005193e0 + 0x36));
      }
      goto LAB_00481964;
    }
  }
  DAT_005141b8._0_2_ = (short)DAT_005141b8 + uVar2;
  DAT_005141b8._2_2_ = DAT_005141b8._2_2_ + uVar3;
  DAT_005141b4 = DAT_005141b8;
  local_4 = DAT_005141b8;
  FUN_00415490((short *)&local_4,(short *)&DAT_005141c8,(short *)&DAT_00514168);
  FUN_004156d0(local_4._2_2_,(short)local_4);
LAB_00481964:
  FUN_004817e0();
  return;
}


