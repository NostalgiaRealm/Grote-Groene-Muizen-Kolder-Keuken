
/* ==== FUN_00408e52 @ 00408e52 ==== 
 * signature: DWORD __cdecl FUN_00408e52(HINSTANCE param_1, UINT param_2, char * param_3, DWORD param_4)
 * body: 00408e52-00408ef9
 */

DWORD __cdecl FUN_00408e52(HINSTANCE param_1,UINT param_2,char *param_3,DWORD param_4)

{
  DWORD DVar1;
  char *lpString1;
  CHAR local_224 [512];
  CHAR local_24 [32];
  
  wsprintfA(local_24,s_Msg_d_0040f60c,param_2);
  DVar1 = GetPrivateProfileStringA
                    (s_Language_0040f5fc,local_24,&DAT_0040f608,param_3,param_4,DAT_00411198);
  if ((*param_3 == '\x7f') && (DVar1 == 1)) {
    LoadStringA(param_1,param_2,param_3,param_4);
  }
  else {
    while( true ) {
      lpString1 = _strchr(param_3,0x7c);
      if (lpString1 == (char *)0x0) break;
      lstrcpyA(local_224,lpString1 + 1);
      lstrcpyA(lpString1,&DAT_0040f5f8);
      lstrcpyA(lpString1 + 2,local_224);
    }
  }
  return DVar1;
}


