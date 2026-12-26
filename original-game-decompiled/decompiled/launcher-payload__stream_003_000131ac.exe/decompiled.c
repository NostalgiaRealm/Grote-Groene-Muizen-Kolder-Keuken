/* Ghidra 12.1.4 generated C-like pseudocode for stream_003_000131ac.exe.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== entry @ 00401000 ==== 
 * signature: undefined4 __stdcall entry(HMODULE param_1)
 * body: 00401000-00401091
 */

undefined4 entry(HMODULE param_1)

{
  DWORD DVar1;
  HANDLE ProcessHandle;
  BOOL BVar2;
  HANDLE *TokenHandle;
  CHAR local_11c [260];
  _TOKEN_PRIVILEGES local_18;
  HANDLE local_8;
  
  DVar1 = GetModuleFileNameA(param_1,local_11c,0x104);
  if (DVar1 != 0) {
    MoveFileExA(local_11c,(LPCSTR)0x0,5);
  }
  TokenHandle = &local_8;
  DVar1 = 0x28;
  ProcessHandle = GetCurrentProcess();
  BVar2 = OpenProcessToken(ProcessHandle,DVar1,TokenHandle);
  if (BVar2 != 0) {
    LookupPrivilegeValueA((LPCSTR)0x0,s_SeShutdownPrivilege_00403000,&local_18.Privileges[0].Luid);
    local_18.PrivilegeCount = 1;
    local_18.Privileges[0].Attributes = 2;
    BVar2 = AdjustTokenPrivileges(local_8,0,&local_18,0,(PTOKEN_PRIVILEGES)0x0,(PDWORD)0x0);
    if (BVar2 != 0) {
      ExitWindowsEx(2,0);
    }
  }
  return 0;
}


