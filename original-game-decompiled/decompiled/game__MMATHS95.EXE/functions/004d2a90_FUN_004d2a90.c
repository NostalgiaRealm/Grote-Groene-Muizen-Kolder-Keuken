
/* ==== FUN_004d2a90 @ 004d2a90 ==== 
 * signature: undefined4 __stdcall FUN_004d2a90(void)
 * body: 004d2a90-004d2af3
 */

undefined4 FUN_004d2a90(void)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_8;
  int local_4;
  
  FUN_004d53e0(DAT_005107ea);
  sVar1 = *(short *)((int)DAT_005107ea + 0x16);
  FUN_00436ae0((int)DAT_005107ea);
  FUN_00436b80((byte *)&local_8);
  if ((local_8 == 8) && (local_4 == 0x1a)) {
    FUN_00436630(sVar1);
    uVar2 = FUN_00436610();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  uVar3 = FUN_004d53f0(DAT_005107ea);
  *(short *)((int)DAT_005107ea + 0x16) = sVar1;
  return uVar3 & 0xffffff00;
}


