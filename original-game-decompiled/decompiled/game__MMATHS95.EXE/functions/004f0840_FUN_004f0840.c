
/* ==== FUN_004f0840 @ 004f0840 ==== 
 * signature: bool __stdcall FUN_004f0840(LPCSTR param_1, char * param_2, LPCSTR param_3)
 * body: 004f0840-004f086a
 */

bool FUN_004f0840(LPCSTR param_1,char *param_2,LPCSTR param_3)

{
  HWND pHVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = 1;
  pHVar1 = (HWND)FUN_004f0c60();
  uVar2 = FUN_004f0a50(pHVar1,param_1,iVar3,param_2,param_3);
  return -1 < (short)uVar2;
}


