
/* ==== FUN_00484f60 @ 00484f60 ==== 
 * signature: undefined __stdcall FUN_00484f60(LPCSTR param_1)
 * body: 00484f60-00484fb0
 */

void FUN_00484f60(LPCSTR param_1)

{
  int iVar1;
  undefined2 local_80;
  CHAR local_7e [126];
  
  if (DAT_005187e8 != 0) {
    lstrcpyA(local_7e,param_1);
    iVar1 = lstrlenA(param_1);
    local_80 = (short)iVar1;
    Escape(DAT_005193e4,0x25,0,(LPCSTR)&local_80,(LPVOID)0x0);
  }
  return;
}


