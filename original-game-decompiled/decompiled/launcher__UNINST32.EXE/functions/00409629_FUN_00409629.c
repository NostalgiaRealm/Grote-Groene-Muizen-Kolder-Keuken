
/* ==== FUN_00409629 @ 00409629 ==== 
 * signature: undefined __cdecl FUN_00409629(LPSTR param_1)
 * body: 00409629-00409670
 */

void __cdecl FUN_00409629(LPSTR param_1)

{
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  wsprintfA(param_1,s__02d__02d__02d__d__02d_0040fca0,(uint)local_14.wMonth,(uint)local_14.wDay,
            (uint)local_14.wYear % 100,(uint)local_14.wHour,(uint)local_14.wMinute);
  return;
}


