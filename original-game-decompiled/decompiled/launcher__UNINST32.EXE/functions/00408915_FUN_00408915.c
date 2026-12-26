
/* ==== FUN_00408915 @ 00408915 ==== 
 * signature: bool __cdecl FUN_00408915(LPCSTR param_1)
 * body: 00408915-00408957
 */

bool __cdecl FUN_00408915(LPCSTR param_1)

{
  BOOL BVar1;
  
  FUN_004089db(param_1,0);
  BVar1 = RemoveDirectoryA(param_1);
  if (((DAT_00410e44 != 0) && (BVar1 != 0)) && (DAT_004111e8 != (code *)0x0)) {
    (*DAT_004111e8)(0x10,1,param_1,0);
  }
  return BVar1 == 0;
}


