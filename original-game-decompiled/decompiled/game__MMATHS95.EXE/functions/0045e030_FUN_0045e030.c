
/* ==== FUN_0045e030 @ 0045e030 ==== 
 * signature: short __stdcall FUN_0045e030(LPCSTR param_1)
 * body: 0045e030-0045e0a4
 */

short FUN_0045e030(LPCSTR param_1)

{
  int iVar1;
  short sVar2;
  CHAR local_100 [256];
  
  iVar1 = lstrlenA(param_1);
  sVar2 = 0;
  CharToOemBuffA(param_1,local_100,iVar1 + 1);
  while( true ) {
    if ((((&DAT_00513ce0)[sVar2] != 0) &&
        (iVar1 = lstrcmpiA((LPCSTR)((&DAT_00513ce0)[sVar2] + 8),local_100), iVar1 == 0)) &&
       ((&DAT_00513f70)[sVar2] != 0)) break;
    sVar2 = sVar2 + 1;
    if (0x3f < sVar2) {
      return -1;
    }
  }
  return sVar2;
}


