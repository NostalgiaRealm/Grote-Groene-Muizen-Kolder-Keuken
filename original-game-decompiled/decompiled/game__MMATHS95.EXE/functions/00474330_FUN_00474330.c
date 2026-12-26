
/* ==== FUN_00474330 @ 00474330 ==== 
 * signature: LPSTR __stdcall FUN_00474330(byte * param_1, short * param_2, LPSTR param_3, int param_4)
 * body: 00474330-0047438d
 */

LPSTR FUN_00474330(byte *param_1,short *param_2,LPSTR param_3,int param_4)

{
  LPCWSTR lpString;
  int iVar1;
  LPSTR lpMultiByteStr;
  LPCSTR lpDefaultChar;
  LPBOOL lpUsedDefaultChar;
  
  lpString = (LPCWSTR)(param_1 + *param_2);
  if ((*param_1 & 0x40) == 0) {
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


