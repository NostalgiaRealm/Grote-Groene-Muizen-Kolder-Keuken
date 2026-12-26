
/* ==== FUN_004afa50 @ 004afa50 ==== 
 * signature: undefined __stdcall FUN_004afa50(void)
 * body: 004afa50-004afe98
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004afa50(void)

{
  bool bVar1;
  char *pcVar2;
  
  DAT_005124d0 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),s_wave_SessionCreate_00519fe0);
  bVar1 = DAT_005124d0 != (FARPROC)0x0;
  if (!bVar1) {
    DAT_005124d0 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),s_MacroMix_01_00519ff4);
  }
  if (DAT_005124d0 == (FARPROC)0x0) {
    DAT_005124d0 = FUN_004af0e0;
  }
  if (bVar1) {
    pcVar2 = s_wave_SessionDispose_00519fc0;
  }
  else {
    pcVar2 = s_MacroMix_02_00519fd4;
  }
  DAT_0051250c = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_SessionGetNumChannels_00519f98;
  }
  else {
    pcVar2 = s_MacroMix_03_00519fb4;
  }
  DAT_005124e4 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_SessionActivate_00519f74;
  }
  else {
    pcVar2 = s_MacroMix_04_00519f8c;
  }
  DAT_005124fc = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_SessionSetAttribute_00519f4c;
  }
  else {
    pcVar2 = s_MacroMix_05_00519f68;
  }
  DAT_005124c4 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (DAT_005124c4 == (FARPROC)0x0) {
    DAT_005124c4 = FUN_004af120;
  }
  if (bVar1) {
    pcVar2 = s_wave_SessionGetAttribute_00519f24;
  }
  else {
    pcVar2 = s_MacroMix_06_00519f40;
  }
  DAT_005124ec = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (DAT_005124ec == (FARPROC)0x0) {
    DAT_005124ec = FUN_004af110;
  }
  if (bVar1) {
    pcVar2 = s_wave_BufferCreate_00519f04;
  }
  else {
    pcVar2 = s_MacroMix_07_00519f18;
  }
  DAT_005124dc = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (DAT_005124dc == (FARPROC)0x0) {
    DAT_005124dc = FUN_004af140;
  }
  if (bVar1) {
    pcVar2 = s_wave_BufferDispose_00519ee4;
  }
  else {
    pcVar2 = s_MacroMix_08_00519ef8;
  }
  _DAT_005124c8 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_BufferPlay_00519ec8;
  }
  else {
    pcVar2 = s_MacroMix_09_00519ed8;
  }
  DAT_005124d8 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_BufferGetStatus_00519ea4;
  }
  else {
    pcVar2 = s_MacroMix_10_00519ebc;
  }
  DAT_005124f8 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelOpen_00519e84;
  }
  else {
    pcVar2 = s_MacroMix_11_00519e98;
  }
  DAT_005124a4 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelClose_00519e64;
  }
  else {
    pcVar2 = s_MacroMix_12_00519e78;
  }
  _DAT_005124e0 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelFlush_00519e44;
  }
  else {
    pcVar2 = s_MacroMix_13_00519e58;
  }
  DAT_005124cc = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelBreakLoop_00519e20;
  }
  else {
    pcVar2 = s_MacroMix_14_00519e38;
  }
  DAT_005124b8 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelBusy_00519e00;
  }
  else {
    pcVar2 = s_MacroMix_15_00519e14;
  }
  _DAT_005124c0 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelPause_00519de0;
  }
  else {
    pcVar2 = s_MacroMix_16_00519df4;
  }
  _DAT_005124b4 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelRestart_00519dc0;
  }
  else {
    pcVar2 = s_MacroMix_17_00519dd4;
  }
  _DAT_00512500 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelSetVolume_00519d9c;
  }
  else {
    pcVar2 = s_MacroMix_18_00519db4;
  }
  DAT_00512504 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_ChannelGetVolume_00519d78;
  }
  else {
    pcVar2 = s_MacroMix_19_00519d90;
  }
  DAT_00512508 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_MasterSetVolume_00519d54;
  }
  else {
    pcVar2 = s_MacroMix_20_00519d6c;
  }
  DAT_005124e8 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_MasterGetVolume_00519d30;
  }
  else {
    pcVar2 = s_MacroMix_21_00519d48;
  }
  DAT_005124a8 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_Service_00519d14;
  }
  else {
    pcVar2 = s_MacroMix_22_00519d24;
  }
  DAT_005124b0 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (bVar1) {
    pcVar2 = s_wave_Pump_00519cfc;
  }
  else {
    pcVar2 = s_MacroMix_23_00519d08;
  }
  DAT_005124d4 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (DAT_005124d4 == (FARPROC)0x0) {
    DAT_005124d4 = FUN_004af240;
  }
  if (bVar1) {
    pcVar2 = s_wave_GetVersion_00519ce0;
  }
  else {
    pcVar2 = s_MacroMix_24_00519cf0;
  }
  DAT_005124f0 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (DAT_005124f0 == (FARPROC)0x0) {
    DAT_005124f0 = FUN_004af250;
  }
  if (bVar1) {
    pcVar2 = s_wave_GetModuleID_00519cc0;
  }
  else {
    pcVar2 = s_MacroMix_25_00519cd4;
  }
  DAT_005124bc = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (DAT_005124bc == (FARPROC)0x0) {
    DAT_005124bc = FUN_004af260;
  }
  if (bVar1) {
    pcVar2 = s_wave_SetCallerInstance_00519c9c;
  }
  else {
    pcVar2 = s_MacroMix_26_00519cb4;
  }
  DAT_005124f4 = GetProcAddress(*(HMODULE *)(DAT_005124ac + 0x7f6),pcVar2);
  if (DAT_005124f4 == (FARPROC)0x0) {
    DAT_005124f4 = FUN_004af290;
  }
  return;
}


