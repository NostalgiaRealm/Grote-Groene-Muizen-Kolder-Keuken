
/* ==== WINMM.DLL::timeGetTime @ 004fd0b8 ==== 
 * signature: DWORD __stdcall timeGetTime(void)
 * body: 004fd0b8-004fd0bd
 * thunk to: WINMM.DLL::timeGetTime
 */

DWORD timeGetTime(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004fd0b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = timeGetTime();
  return DVar1;
}


