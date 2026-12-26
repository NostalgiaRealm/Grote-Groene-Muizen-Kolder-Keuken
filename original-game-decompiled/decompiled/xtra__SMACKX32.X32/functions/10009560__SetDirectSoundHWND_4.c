
/* ==== _SetDirectSoundHWND@4 @ 10009560 ==== 
 * signature: undefined __stdcall _SetDirectSoundHWND@4(undefined4 param_1)
 * body: 10009560-1000957e
 */

void _SetDirectSoundHWND_4(undefined4 param_1)

{
                    /* 0x9560  7  _SetDirectSoundHWND@4 */
  if (DAT_10017ee4 != (int *)0x0) {
    (**(code **)(*DAT_10017ee4 + 0x18))(DAT_10017ee4,param_1,2);
  }
  return;
}


