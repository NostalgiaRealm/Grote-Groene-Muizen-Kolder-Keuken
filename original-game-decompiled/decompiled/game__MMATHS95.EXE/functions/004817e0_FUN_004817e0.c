
/* ==== FUN_004817e0 @ 004817e0 ==== 
 * signature: bool __stdcall FUN_004817e0(void)
 * body: 004817e0-0048187a
 */

bool FUN_004817e0(void)

{
  uint uVar1;
  undefined4 unaff_ESI;
  
  DAT_0050ecf8 = *(undefined4 *)(DAT_00512fec + 0x30);
  uVar1 = FUN_004531d0();
  (*DAT_00514160)(&DAT_0050ebf0,(ushort)(byte)uVar1);
  FUN_00419380(0x50ebf0,0,CONCAT22((short)((uint)unaff_ESI >> 0x10),(ushort)(byte)uVar1));
  DAT_0050ebe4 = *(short *)(DAT_00512fec + 0x32) - DAT_0050ecf8._2_2_;
  DAT_0050ecf0 = *(undefined4 *)(DAT_00512fec + 0x30);
  *(undefined4 *)(DAT_00512fec + 0x30) = DAT_0050ecf8;
  *(undefined4 *)(DAT_005193e0 + 0x36) = *(undefined4 *)(DAT_00512fec + 0x30);
  if (*(int *)(DAT_005193e0 + 0xe) != 0) {
    FUN_0048e2d0((short *)(DAT_005193e0 + 0x38),(short *)(DAT_005193e0 + 0x36));
  }
  return (uVar1 & 1) == 0;
}


