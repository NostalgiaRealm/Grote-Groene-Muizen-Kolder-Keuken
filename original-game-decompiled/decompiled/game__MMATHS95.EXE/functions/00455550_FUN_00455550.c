
/* ==== FUN_00455550 @ 00455550 ==== 
 * signature: undefined __stdcall FUN_00455550(void)
 * body: 00455550-00455722
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00455550(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_00519364;
  DAT_00519364 = 0;
  DAT_00514180 = FUN_004100e0(DAT_005193e4,DAT_00513844);
  if ((DAT_00514180 == (HGDIOBJ)0x0) || (*(HGDIOBJ *)(DAT_005193e0 + 0x4e) != DAT_00514180)) {
    DAT_0050ebe0 = 0;
  }
  else {
    DAT_0050ebe0 = 1;
    *(int *)(DAT_005193e0 + 0x4e) = 0;
  }
  SetRect((LPRECT)&DAT_005141a4,0,0,0,0);
  _DAT_005141ac = *(undefined4 *)(**(int **)(DAT_00512fec + 0x1c) + 2);
  _DAT_005141b0 = *(undefined4 *)(**(int **)(DAT_00512fec + 0x1c) + 6);
  DAT_005141b4._2_2_ = 0;
  DAT_005141b4._0_2_ = 0;
  DAT_0051834c = 0;
  DAT_005141b8._2_2_ = 0;
  DAT_005141b8._0_2_ = 0;
  DAT_00518354 = 0;
  DAT_00518350 = 0;
  if (*(short *)(DAT_00512fec + 6) < 0) {
    DAT_00514184 = *(undefined4 *)(DAT_00512fec + 0x20);
    DAT_00514188 = *(undefined4 *)(DAT_00512fec + 0x3a);
    DAT_0051418c = *(undefined4 *)(DAT_00512fec + 0x3e);
    DAT_00514190 = *DAT_00514578;
    DAT_00514194 = DAT_00514578[1];
  }
  else {
    DAT_00514184 = 0;
    DAT_00514188 = 0;
    DAT_0051418c = 0;
  }
  DAT_0050ebe4 = 0xffff;
  DAT_0050ecf8 = 0;
  DAT_0050ecf0 = 0;
  DAT_0050ecfc = *(undefined4 *)(DAT_00512fec + 0x30);
  *(undefined4 *)(DAT_00512fec + 0x30) = 0;
  *(undefined4 *)(DAT_005193e0 + 0x36) = *(undefined4 *)(DAT_00512fec + 0x30);
  if (*(int *)(DAT_005193e0 + 0xe) != 0) {
    FUN_0048e2d0((short *)(DAT_005193e0 + 0x38),(short *)(DAT_005193e0 + 0x36));
  }
  DAT_0050ebe8 = (int)*(short *)(DAT_00512fec + 0x12);
  DAT_0050ebec = (int)*(short *)(DAT_00512fec + 0x10);
  *(byte *)(DAT_005193e0 + 0x48) = *(byte *)(DAT_005193e0 + 0x48) | 1;
  *(undefined4 *)(DAT_005193e0 + 0x130) = 0;
  *(undefined4 *)(DAT_005193e0 + 0x134) = DAT_005193b0;
  FUN_0041cb30(1,1);
  FUN_00408000(8);
  DAT_00519364 = uVar1;
  FUN_0044f3a0(0,0,(byte *)0x0);
  return;
}


