
/* ==== _SmackSoundCheck@0 @ 1000d350 ==== 
 * signature: undefined __stdcall _SmackSoundCheck@0(void)
 * body: 1000d350-1000d35f
 */

void _SmackSoundCheck_0(void)

{
                    /* 0xd350  31  _SmackSoundCheck@0 */
  if (DAT_10018790 != 0) {
                    /* WARNING: Could not recover jumptable at 0x1000d359. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_10019770)();
    return;
  }
  return;
}


