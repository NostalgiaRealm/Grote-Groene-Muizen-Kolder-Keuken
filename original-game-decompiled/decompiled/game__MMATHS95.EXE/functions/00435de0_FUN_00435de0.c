
/* ==== FUN_00435de0 @ 00435de0 ==== 
 * signature: undefined __stdcall FUN_00435de0(ushort param_1)
 * body: 00435de0-00435ec2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00435de0(ushort param_1)

{
  DAT_00510810 = _DAT_005107ee;
  _DAT_005107ee = _DAT_005107ee + 1;
  DAT_00510812._0_2_ = FUN_00424250(param_1);
  DAT_00510812._2_2_ = 0xffff;
  DAT_0051081e = 0;
  _DAT_00510816 = 0;
  DAT_00510824 = 0;
  _DAT_0051081a = 0xffffffff;
  DAT_0051082a = 0;
  _DAT_00510820 = 0xffffffff;
  _DAT_00510826 = 0xffffffff;
  _DAT_0051082c = 0xffffffff;
  _DAT_00510830 = *(undefined4 *)(DAT_005107ea + 8);
  _DAT_00510834 = *(undefined2 *)(DAT_005107ea + 0x16);
  _DAT_00510838 = 0xffffffff;
  _DAT_00510836 = 0;
  FUN_00436d00(DAT_0051083c);
  FUN_00436d00(DAT_00510840);
  FUN_00436d00(DAT_00510844);
  FUN_00436dc0(DAT_00510848);
  FUN_00436dc0(DAT_0051084c);
  if ((*(byte *)(*DAT_005107f0 + 0x26) & 0x10) != 0) {
    DAT_0051081e = 1;
  }
  return;
}


