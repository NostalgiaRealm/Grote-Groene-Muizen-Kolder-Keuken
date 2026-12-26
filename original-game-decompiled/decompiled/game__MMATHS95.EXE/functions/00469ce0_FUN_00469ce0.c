
/* ==== FUN_00469ce0 @ 00469ce0 ==== 
 * signature: bool __stdcall FUN_00469ce0(LPCSTR param_1, undefined4 param_2)
 * body: 00469ce0-0046a13a
 */

bool FUN_00469ce0(LPCSTR param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  UINT UVar3;
  DWORD DVar4;
  short *psVar5;
  char *lpClassName;
  LPCSTR lpWindowName;
  undefined4 *lpParam;
  undefined4 local_29c;
  undefined4 local_298;
  CHAR local_294 [16];
  tagRECT local_284;
  _MEMORYSTATUS local_274;
  short local_254 [4];
  HINSTANCE local_24c;
  HWND local_248;
  HWND local_244;
  uint local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  code *local_230;
  code *local_22c;
  char *local_228;
  undefined4 local_224;
  undefined4 local_220;
  undefined *local_21c;
  char *local_218;
  char *local_214;
  char *local_210;
  char *local_20c;
  char *local_208;
  CHAR local_204 [128];
  CHAR local_184 [128];
  CHAR local_104 [260];
  
  local_274.dwLength = 0x20;
  GlobalMemoryStatus(&local_274);
  if ((int)(local_274.dwAvailPageFile + local_274.dwAvailPhys) < 3700000) {
    LoadStringA(DAT_00514350,0x880,local_204,0x80);
    LoadStringA(DAT_00514350,0xf,local_184,0x80);
    FUN_004ffa7f(local_104,0x100,local_184);
    MessageBoxA((HWND)0x0,local_104,local_204,0);
    return false;
  }
  iVar2 = FUN_004676c0();
  if (iVar2 != 0) {
    return false;
  }
  FUN_004110d0(1,0x11,1);
  FUN_00470290(&local_284.left);
  DVar4 = 0x2c80000;
  if ((DAT_0051159c & 8) == 0) {
    DVar4 = (-(uint)((DAT_00511598 & 2) == 0) & 0x800000) + 0x82000000;
  }
  DAT_00514408 = CreateWindowExA(0,s_ASIMainWndClass_00518174,param_1,DVar4,local_284.left,
                                 local_284.top,
                                 (int)(short)((short)local_284.right - (short)local_284.left),
                                 (int)(short)((short)local_284.bottom - (short)local_284.top),
                                 (HWND)0x0,(HMENU)0x0,DAT_00514350,(LPVOID)0x0);
  if (DAT_00514408 == (HWND)0x0) {
    return false;
  }
  GetClientRect(DAT_00514408,&local_284);
  DAT_00514364 = GetMenu(DAT_00514408);
  if (DAT_00514364 == (HMENU)0x0) {
    DAT_00514364 = CreateMenu();
    SetMenu(DAT_00514408,DAT_00514364);
  }
  if ((DAT_0051a898 & 1) == 0) {
    lpParam = (undefined4 *)0x0;
    DVar4 = 0x46000000;
    lpWindowName = &DAT_00518014;
    lpClassName = s_ASIMainWndClass_00518174;
  }
  else {
    lpParam = &local_29c;
    local_29c = 0;
    local_298 = 0;
    DVar4 = 0x46300000;
    lpWindowName = (LPCSTR)0x0;
    lpClassName = s_mdiclient_0051a888;
  }
  DAT_0051439c = CreateWindowExA(0,lpClassName,lpWindowName,DVar4,local_284.left,local_284.top,
                                 local_284.right,local_284.bottom,DAT_00514408,(HMENU)0x0,
                                 DAT_00514350,lpParam);
  if (DAT_0051439c != (HWND)0x0) {
    ShowWindow(DAT_0051439c,5);
    FUN_00469a50();
    psVar5 = local_254;
    for (iVar2 = 0x14; iVar2 != 0; iVar2 = iVar2 + -1) {
      psVar5[0] = 0;
      psVar5[1] = 0;
      psVar5 = psVar5 + 2;
    }
    FUN_00451450(local_104);
    UVar3 = GetPrivateProfileIntA(s_Memory_0051a6f8,s_SubAlloc_0051a87c,1,local_104);
    if (UVar3 != 0) {
      DAT_0051a898 = DAT_0051a898 | 8;
    }
    UVar3 = GetPrivateProfileIntA(s_Memory_0051a6f8,s_MemDbg_0051a874,0,local_104);
    if (UVar3 != 0) {
      DAT_0051a898 = DAT_0051a898 | 4;
    }
    DAT_0051a824 = GetPrivateProfileIntA
                             (s_Graphics_0051a854,s_DIBToScreenMethod_0051a860,0,local_104);
    local_254[2] = 0;
    local_254[3] = 0;
    local_24c = DAT_00514350;
    local_248 = DAT_00514408;
    local_244 = DAT_0051439c;
    local_240 = DAT_0051a898;
    local_23c = DAT_00514588;
    local_238 = DAT_0051a828;
    local_234 = DAT_0051a82c;
    local_230 = FUN_004699a0;
    local_22c = FUN_00451830;
    local_220 = 0;
    local_228 = 
    "FCMMfnifserFsrevNWORFPWV#tpW#ttT#tpSWVMMFCWV*SACLTWVMFWVBLWVIFWVCSWVRCWVTULCTUYSTXTSdroSatdT#muN#KcsNCImctWVPMZSOTUADTIBICWVFRCSDIHLktWV dnsUNMCHTAPYEKHIUMMbtcaelitllit#CCAtrlAFRPWFRPR"
    ;
    local_21c = &DAT_00510c60;
    local_218 = s_ASIMainWndClass_00518174;
    local_214 = s_ASISubWndClass_00518164;
    local_210 = s_ASISubMDIWndClass_00518150;
    local_20c = s_ASIPORT_RSR_00518144;
    local_224 = DAT_00510c14;
    local_208 = s_DIRDIB_0051a84c;
    local_254[0] = 0x50;
    local_254[1] = 0x102;
    FUN_0045c550(local_254);
    FUN_0045b510(0x800,0x800,0xc220,0xc200);
    LoadStringA(DAT_00514350,0x881,local_294,0xe);
    FUN_0044e5a0(&DAT_00510d60,local_294);
    FUN_0040b170();
    FUN_004110d0(1,0xf,0x1000);
    FUN_0045df90(0x4035a0);
    FUN_00467ca0();
    bVar1 = FUN_00469520();
    UVar3 = GetPrivateProfileIntA(s_Graphics_0051a854,&DAT_0051a844,1,local_104);
    DAT_00512f70 = (short)UVar3;
    FUN_0046a1b0(param_2);
    UpdateWindow(DAT_00514408);
    DAT_00510de4 = SetClipboardViewer(DAT_00514408);
    thunk_FUN_00459dd0();
    return bVar1;
  }
  return false;
}


