
/* ==== FUN_0040833a @ 0040833a ==== 
 * signature: undefined __cdecl FUN_0040833a(LPCSTR param_1)
 * body: 0040833a-004083d3
 */

void __cdecl FUN_0040833a(LPCSTR param_1)

{
  int iVar1;
  int iVar2;
  CHAR local_104 [256];
  
  FUN_004089db(param_1,0);
  FUN_00408958(param_1);
  iVar1 = lstrlenA(param_1);
  if ((4 < iVar1) && (DAT_00410e1c != 0)) {
    iVar2 = lstrcmpiA(param_1 + iVar1 + -4,&DAT_0040f520);
    if (iVar2 == 0) {
      lstrcpyA(local_104,param_1);
      lstrcpyA(local_104 + iVar1 + -4,&DAT_0040f518);
      FUN_00408958(local_104);
      lstrcpyA(local_104 + iVar1 + -4,&DAT_0040f510);
      FUN_00408958(local_104);
    }
  }
  return;
}


