
/* ==== FUN_004089db @ 004089db ==== 
 * signature: bool __cdecl FUN_004089db(LPCSTR param_1, DWORD param_2)
 * body: 004089db-004089fa
 */

bool __cdecl FUN_004089db(LPCSTR param_1,DWORD param_2)

{
  BOOL BVar1;
  
  if (param_2 == 0) {
    param_2 = 0x80;
  }
  BVar1 = SetFileAttributesA(param_1,param_2);
  return BVar1 == 0;
}


