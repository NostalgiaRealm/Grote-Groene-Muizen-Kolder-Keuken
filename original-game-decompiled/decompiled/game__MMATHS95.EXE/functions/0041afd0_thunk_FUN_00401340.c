
/* ==== thunk_FUN_00401340 @ 0041afd0 ==== 
 * signature: uint __stdcall thunk_FUN_00401340(void)
 * body: 0041afd0-0041afd4
 * thunk to: FUN_00401340
 */

uint thunk_FUN_00401340(void)

{
  DWORD DVar1;
  
  DVar1 = GetTickCount();
  *DAT_0051435c = DVar1 >> 4;
  return *DAT_0051435c;
}


