
/* ==== FUN_004713b0 @ 004713b0 ==== 
 * signature: undefined __stdcall FUN_004713b0(LPCSTR param_1, LPSTR param_2)
 * body: 004713b0-004713e2
 */

void FUN_004713b0(LPCSTR param_1,LPSTR param_2)

{
  int iVar1;
  
  if (param_1 != (LPCSTR)0x0) {
    iVar1 = lstrlenA(param_1);
    if (param_1[iVar1 + -1] != '\\') {
      lstrcatA(param_1,&DAT_00518188);
    }
    OemToCharA(param_1,param_2);
  }
  return;
}


