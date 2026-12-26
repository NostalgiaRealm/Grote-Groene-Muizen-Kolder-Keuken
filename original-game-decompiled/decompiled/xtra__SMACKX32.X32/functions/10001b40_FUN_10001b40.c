
/* ==== FUN_10001b40 @ 10001b40 ==== 
 * signature: bool __stdcall FUN_10001b40(void)
 * body: 10001b40-10001b97
 */

bool FUN_10001b40(void)

{
  UINT uMode;
  DWORD DVar1;
  BOOL BVar2;
  tagWNDCLASSA local_28;
  
  uMode = SetErrorMode(0x8000);
  DVar1 = LoadModule(s_DISPDIB_DLL_100171c8,&DAT_10017038);
  SetErrorMode(uMode);
  if (0x1f < DVar1) {
    BVar2 = GetClassInfoA((HINSTANCE)0x0,s_DisplayDibWindow_100171d4,&local_28);
    return BVar2 != 0;
  }
  return false;
}


