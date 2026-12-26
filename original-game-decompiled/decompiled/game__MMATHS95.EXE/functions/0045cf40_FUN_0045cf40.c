
/* ==== FUN_0045cf40 @ 0045cf40 ==== 
 * signature: undefined __stdcall FUN_0045cf40(short param_1, undefined1 * param_2)
 * body: 0045cf40-0045cfa1
 */

void FUN_0045cf40(short param_1,undefined1 *param_2)

{
  LPSTR lpString;
  int *piVar1;
  int iVar2;
  ushort local_2;
  
  lpString = param_2 + 1;
  *param_2 = 0;
  *lpString = '\0';
  piVar1 = FUN_00416430(&DAT_00519030,param_1,0,&local_2,lpString);
  if (piVar1 != (int *)0x0) {
    iVar2 = lstrlenA((LPCSTR)(piVar1 + 6));
    *param_2 = (char)iVar2;
    lstrcpyA(lpString,(LPCSTR)(piVar1 + 6));
    return;
  }
  if (*lpString != '\0') {
    iVar2 = lstrlenA(lpString);
    *param_2 = (char)iVar2;
  }
  return;
}


