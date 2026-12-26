
/* ==== _SmackSetSystemRes@4 @ 10002880 ==== 
 * signature: bool __stdcall _SmackSetSystemRes@4(uint param_1)
 * body: 10002880-1000298a
 */

bool _SmackSetSystemRes_4(uint param_1)

{
  HMODULE hModule;
  int iVar1;
  char *lpProcName;
  undefined1 local_9c [36];
  undefined2 local_78;
  undefined4 local_74;
  undefined4 local_30;
  undefined4 local_2c;
  
                    /* 0x2880  29  _SmackSetSystemRes@4 */
  if (4 < param_1) {
    return false;
  }
  if (DAT_10017060 == (FARPROC)0x0) {
    lpProcName = s_ChangeDisplaySettingsA_100171e8;
    hModule = GetModuleHandleA(s_user32_dll_10017200);
    DAT_10017060 = GetProcAddress(hModule,lpProcName);
    if (DAT_10017060 == (FARPROC)0x0) {
      DAT_10017060 = (FARPROC)0xffffffff;
    }
  }
  if (DAT_10017060 == (FARPROC)0xffffffff) {
    return false;
  }
  if (param_1 == 0) {
    iVar1 = (*DAT_10017060)(0,4);
    return iVar1 == 0;
  }
  if (param_1 == 1) {
    local_30 = 0x280;
    local_2c = 400;
  }
  else if (param_1 == 2) {
    local_30 = 0x280;
    local_2c = 0x1e0;
  }
  else if (param_1 == 3) {
    local_30 = 800;
    local_2c = 600;
  }
  else if (param_1 == 4) {
    local_30 = 0x400;
    local_2c = 0x300;
  }
  local_74 = 0x180000;
  local_78 = 0x9c;
  iVar1 = (*DAT_10017060)(local_9c,4);
  return iVar1 == 0;
}


