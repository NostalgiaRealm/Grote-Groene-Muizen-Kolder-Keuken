
/* ==== KERNEL32.DLL::WinExec @ 004fd0b2 ==== 
 * signature: UINT __stdcall WinExec(LPCSTR lpCmdLine, UINT uCmdShow)
 * body: 004fd0b2-004fd0b7
 * thunk to: KERNEL32.DLL::WinExec
 */

UINT WinExec(LPCSTR lpCmdLine,UINT uCmdShow)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004fd0b2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = WinExec(lpCmdLine,uCmdShow);
  return UVar1;
}


