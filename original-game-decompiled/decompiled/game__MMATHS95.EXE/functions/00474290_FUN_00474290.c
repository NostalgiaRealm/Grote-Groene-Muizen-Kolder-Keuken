
/* ==== FUN_00474290 @ 00474290 ==== 
 * signature: LPSTR __stdcall FUN_00474290(int param_1, short * param_2, LPSTR param_3, int param_4)
 * body: 00474290-004742f7
 */

LPSTR FUN_00474290(int param_1,short *param_2,LPSTR param_3,int param_4)

{
  int iVar1;
  LPCWSTR lpString;
  LPSTR lpMultiByteStr;
  LPCSTR lpDefaultChar;
  LPBOOL lpUsedDefaultChar;
  
  lpString = (LPCWSTR)(param_1 + *param_2);
  if (*lpString == L'\0') {
    *param_2 = *param_2 + 2;
    return (LPSTR)0x0;
  }
  lpUsedDefaultChar = (LPBOOL)0x0;
  lpDefaultChar = (LPCSTR)0x0;
  lpMultiByteStr = param_3;
  iVar1 = lstrlenW(lpString);
  iVar1 = WideCharToMultiByte(0,0,lpString,iVar1 + 1,lpMultiByteStr,param_4,lpDefaultChar,
                              lpUsedDefaultChar);
  param_3[iVar1] = '\0';
  iVar1 = lstrlenW(lpString);
  *param_2 = *param_2 + (short)iVar1 * 2 + 2;
  return param_3;
}


