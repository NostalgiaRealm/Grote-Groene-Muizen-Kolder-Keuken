
/* ==== FUN_00458f50 @ 00458f50 ==== 
 * signature: undefined __stdcall FUN_00458f50(LPCSTR param_1, LPCSTR param_2, INT param_3)
 * body: 00458f50-00458f8b
 */

void FUN_00458f50(LPCSTR param_1,LPCSTR param_2,INT param_3)

{
  CHAR local_104 [260];
  
  FUN_00451450(local_104);
  GetPrivateProfileIntA(param_1,param_2,param_3,local_104);
  return;
}


