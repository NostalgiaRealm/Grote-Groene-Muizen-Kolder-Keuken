
/* ==== FUN_00407fed @ 00407fed ==== 
 * signature: char __cdecl FUN_00407fed(LPCSTR param_1)
 * body: 00407fed-00408192
 */

char __cdecl FUN_00407fed(LPCSTR param_1)

{
  LSTATUS LVar1;
  int iVar2;
  INT_PTR IVar3;
  char local_210 [256];
  int local_110 [64];
  DWORD local_10;
  DWORD local_c;
  HKEY local_8;
  
  if ((DAT_00410e44 != 0) &&
     (LVar1 = RegOpenKeyExA((HKEY)0x80000002,PTR_s_Software_Microsoft_Windows_Curre_0040f094,0,0x3f,
                            &local_8), LVar1 == 0)) {
    local_10 = 0x100;
    LVar1 = RegQueryValueExA(local_8,param_1,(LPDWORD)0x0,&local_c,(LPBYTE)local_110,&local_10);
    if (LVar1 == 0) {
      if (local_c == 1) {
        iVar2 = _atoi((char *)local_110);
      }
      else if ((local_c == 4) || ((iVar2 = -1, local_c == 3 && (local_10 == 4)))) {
        iVar2 = local_110[0];
      }
      if (iVar2 == 1) {
        FUN_00408e52(DAT_00411174,0x26,local_210,0x100);
        wsprintfA(DAT_00410e84,local_210,param_1);
        FUN_00408e52(DAT_00411174,0x27,local_210,0x100);
        lstrcatA(DAT_00410e84,local_210);
        if ((DAT_00410e5c == 0) && (DAT_004111ec == 0)) {
          IVar3 = DialogBoxParamA(DAT_00411174,(LPCSTR)0x68,DAT_00410e0c,_SharedDlg_16,0);
          if (IVar3 == 1) {
            DAT_004111ec = 1;
          }
          SetFocus(DAT_00410e08);
        }
        else {
          IVar3 = 7;
        }
        RegDeleteValueA(local_8,param_1);
        return (IVar3 == 0x3ed) + '\x01';
      }
      if (1 < iVar2) {
        local_110[0] = iVar2 + -1;
        RegSetValueExA(local_8,param_1,0,4,(BYTE *)local_110,4);
        return '\x01';
      }
    }
    RegCloseKey(local_8);
  }
  return '\0';
}


