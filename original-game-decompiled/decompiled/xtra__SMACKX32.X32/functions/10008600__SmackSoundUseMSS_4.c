
/* ==== _SmackSoundUseMSS@4 @ 10008600 ==== 
 * signature: undefined4 __stdcall _SmackSoundUseMSS@4(int param_1)
 * body: 10008600-100088e9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint _SmackSoundUseMSS_4(int param_1)

{
  UINT uMode;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  FARPROC pFVar4;
  CHAR local_40 [64];
  
                    /* 0x8600  35  _SmackSoundUseMSS@4 */
  if (DAT_10017c68 != 0) {
    return DAT_10017c68 & 0xffffff00;
  }
  DAT_10019620 = param_1;
  if (DAT_100187a0 == (code *)0x0) {
    if (param_1 != 0) {
      if (DAT_10017c64 == (HINSTANCE)0x0) {
        uMode = SetErrorMode(0x8000);
        DAT_10017c64 = LoadLibraryA(s_MSSX32_X32_10017c6c);
        SetErrorMode(uMode);
      }
      if (DAT_10017c64 < (HINSTANCE)0x20) {
        uVar3 = (uint)DAT_10017c64 & 0xffffff00;
        DAT_10017c64 = (HINSTANCE)0x1;
        return uVar3;
      }
      LoadStringA(DAT_10017c64,1,local_40,0x40);
      iVar1 = __strcmpi(local_40,s_3_50F_10017c78);
      if (iVar1 < 0) {
        MessageBoxA((HWND)0x0,s_Smacker_needs_at_least_version_3_10017c98,
                    s_Smacker_Version_Error_10017c80,0);
        goto LAB_100088be;
      }
      DAT_10019640 = GetProcAddress(DAT_10017c64,s__AIL_minimum_sample_buffer_size__10017ce0);
      DAT_10019644 = GetProcAddress(DAT_10017c64,s__AIL_allocate_sample_handle_4_10017d04);
      DAT_1001961c = GetProcAddress(DAT_10017c64,s__AIL_init_sample_4_10017d24);
      DAT_10019618 = GetProcAddress(DAT_10017c64,s__AIL_set_sample_type_12_10017d38);
      DAT_10019628 = GetProcAddress(DAT_10017c64,s__AIL_set_sample_playback_rate_8_10017d50);
      DAT_10019638 = GetProcAddress(DAT_10017c64,s__AIL_set_sample_user_data_12_10017d70);
      DAT_10019624 = GetProcAddress(DAT_10017c64,s__AIL_set_sample_volume_8_10017d90);
      DAT_1001964c = GetProcAddress(DAT_10017c64,s__AIL_set_sample_pan_8_10017dac);
      DAT_10019634 = GetProcAddress(DAT_10017c64,s__AIL_serve_0_10017dc4);
      DAT_10019610 = GetProcAddress(DAT_10017c64,s__AIL_sample_buffer_ready_4_10017dd4);
      DAT_10019614 = GetProcAddress(DAT_10017c64,s__AIL_load_sample_buffer_16_10017df0);
      DAT_10019648 = GetProcAddress(DAT_10017c64,s__AIL_end_sample_4_10017e0c);
      DAT_10019630 = GetProcAddress(DAT_10017c64,s__AIL_release_sample_handle_4_10017e20);
      _DAT_1001962c = GetProcAddress(DAT_10017c64,s__AIL_sample_status_4_10017e40);
      DAT_10019604 = GetProcAddress(DAT_10017c64,s__AIL_sample_buffer_info_20_10017e58);
      DAT_10017ef0 = GetProcAddress(DAT_10017c64,s__AIL_lock_0_10017e74);
      DAT_10017ef4 = GetProcAddress(DAT_10017c64,s__AIL_unlock_0_10017e80);
      DAT_1001963c = GetProcAddress(DAT_10017c64,s__AIL_mem_alloc_lock_4_10017e90);
      DAT_1001960c = GetProcAddress(DAT_10017c64,s__AIL_mem_free_lock_4_10017ea8);
      _DAT_10019608 = GetProcAddress(DAT_10017c64,s__AIL_get_preference_4_10017ec0);
      iVar1 = (*_DAT_10019608)(0xf);
      if (iVar1 == 0) {
        uVar2 = _SmackSoundUseDirectSound_4(*(undefined4 *)(param_1 + 0x4c));
        return uVar2;
      }
      DAT_10019770 = FUN_100088f0;
      DAT_1001976c = FUN_10008be0;
      DAT_10019764 = FUN_100089f0;
      DAT_100187a8 = 0;
      DAT_100187ac = FUN_10008c70;
      DAT_10019768 = FUN_10008bb0;
      DAT_100187a4 = FUN_10008bb0;
    }
    DAT_100187a0 = FUN_10008a40;
    pFVar4 = DAT_10019604;
    if (DAT_10019604 == (FARPROC)0x0) {
LAB_100088be:
      uVar3 = FreeLibrary(DAT_10017c64);
      DAT_10017c64 = (HINSTANCE)0x0;
      return uVar3 & 0xffffff00;
    }
  }
  else {
    pFVar4 = DAT_100187a0;
    if (DAT_100187a0 != FUN_10008a40) {
      return (uint)DAT_100187a0 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)pFVar4 >> 8),1);
}


