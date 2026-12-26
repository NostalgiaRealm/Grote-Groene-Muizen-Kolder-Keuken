
/* ==== FUN_00490070 @ 00490070 ==== 
 * signature: undefined __stdcall FUN_00490070(void)
 * body: 00490070-004900ac
 */

void FUN_00490070(void)

{
  int iVar1;
  CHAR local_80 [128];
  
  lstrcpyA(local_80,(LPCSTR)(DAT_00519524 + 10));
  iVar1 = lstrlenA(local_80);
  local_80[iVar1 + -1] = '2';
  FUN_00476ec0(local_80,0);
  return;
}


