
/* ==== IsAdmin @ 10001770 ==== 
 * signature: bool __stdcall IsAdmin(void)
 * body: 10001770-10001793
 */

bool IsAdmin(void)

{
  SC_HANDLE hSCObject;
  
                    /* 0x1770  3  IsAdmin */
  hSCObject = OpenSCManagerA((LPCSTR)0x0,(LPCSTR)0x0,0xe0000000);
  if (hSCObject != (SC_HANDLE)0x0) {
    CloseServiceHandle(hSCObject);
  }
  return hSCObject != (SC_HANDLE)0x0;
}


