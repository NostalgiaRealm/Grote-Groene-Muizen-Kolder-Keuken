
/* ==== FUN_00504f4f @ 00504f4f ==== 
 * signature: int __cdecl FUN_00504f4f(LPSTR param_1, WCHAR param_2)
 * body: 00504f4f-00504fc5
 */

int __cdecl FUN_00504f4f(LPSTR param_1,WCHAR param_2)

{
  int iVar1;
  BOOL local_8;
  
  if (param_1 == (LPSTR)0x0) {
    iVar1 = 0;
  }
  else {
    if (DAT_0051c560 == 0) {
      if ((ushort)param_2 < 0x100) {
        *param_1 = (CHAR)param_2;
        return 1;
      }
    }
    else {
      local_8 = 0;
      iVar1 = WideCharToMultiByte(DAT_0051c570,0x220,&param_2,1,param_1,DAT_0051c294,(LPCSTR)0x0,
                                  &local_8);
      if ((iVar1 != 0) && (local_8 == 0)) {
        return iVar1;
      }
    }
    DAT_0051c478 = 0x2a;
    iVar1 = -1;
  }
  return iVar1;
}


