
/* ==== _SmackSoundUseDirectSound@4 @ 10009a70 ==== 
 * signature: undefined4 __stdcall _SmackSoundUseDirectSound@4(undefined4 param_1)
 * body: 10009a70-10009b26
 */

undefined4 _SmackSoundUseDirectSound_4(undefined4 param_1)

{
  UINT uMode;
  HMODULE pHVar1;
  
                    /* 0x9a70  34  _SmackSoundUseDirectSound@4 */
  FUN_10009540(param_1);
  pHVar1 = (HMODULE)DAT_100187a0;
  if ((HMODULE)DAT_100187a0 == (HMODULE)0x0) {
    uMode = SetErrorMode(0x8000);
    DAT_10017efc = LoadLibraryA(s_DSOUND_DLL_10017f08);
    SetErrorMode(uMode);
    pHVar1 = DAT_10017efc;
    if ((HMODULE)0x1f < DAT_10017efc) {
      DAT_10019650 = GetProcAddress(DAT_10017efc,s_DirectSoundCreate_10017f14);
      DAT_10019770 = FUN_10009e00;
      DAT_100187a0 = FUN_10009b30;
      DAT_1001976c = FUN_10009f80;
      DAT_10019764 = FUN_10009da0;
      DAT_10019768 = FUN_10009f50;
      DAT_100187a4 = FUN_10009ff0;
      DAT_100187a8 = FUN_1000a000;
      DAT_100187ac = FUN_1000a010;
      return CONCAT31((int3)((uint)DAT_10019650 >> 8),1);
    }
  }
  return (uint)pHVar1 & 0xffffff00;
}


