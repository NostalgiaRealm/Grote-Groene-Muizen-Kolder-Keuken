
/* ==== FUN_00408958 @ 00408958 ==== 
 * signature: bool __cdecl FUN_00408958(LPCSTR param_1)
 * body: 00408958-004089da
 */

bool __cdecl FUN_00408958(LPCSTR param_1)

{
  int iVar1;
  BOOL BVar2;
  CHAR local_104 [256];
  
  lstrcpyA(local_104,param_1);
  FUN_00408a93(local_104,1);
  iVar1 = lstrcmpiA(local_104,DAT_00410e8c);
  if (iVar1 == 0) {
    DAT_0041116c = 1;
  }
  BVar2 = DeleteFileA(param_1);
  if (((DAT_00410e44 != 0) && (BVar2 != 0)) && (DAT_004111e8 != (code *)0x0)) {
    (*DAT_004111e8)(4,1,param_1,0);
  }
  return BVar2 == 0;
}


