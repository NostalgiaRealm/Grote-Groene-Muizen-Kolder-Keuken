
/* ==== _SmackSoundUseWin@0 @ 10008d30 ==== 
 * signature: undefined * __stdcall _SmackSoundUseWin@0(void)
 * body: 10008d30-10008d8e
 */

undefined * _SmackSoundUseWin_0(void)

{
                    /* 0x8d30  36  _SmackSoundUseWin@0 */
  if (DAT_100187a0 == (code *)0x0) {
    DAT_10019770 = FUN_10009050;
    DAT_100187a0 = FUN_10008d90;
    DAT_1001976c = FUN_100091d0;
    DAT_10019764 = FUN_10008ff0;
    DAT_10019768 = FUN_100091a0;
    DAT_100187a4 = FUN_10009240;
    DAT_100187a8 = FUN_10009250;
    DAT_100187ac = FUN_10009260;
    return (undefined *)0x10009201;
  }
  return (undefined *)((uint)DAT_100187a0 & 0xffffff00);
}


