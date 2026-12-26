
/* ==== DllCanUnloadNow @ 10003000 ==== 
 * signature: HRESULT __stdcall DllCanUnloadNow(void)
 * body: 10003000-10003015
 */

HRESULT DllCanUnloadNow(void)

{
                    /* 0x3000  2  DllCanUnloadNow */
  return (DAT_10017068 == 0) - 1 & 0x80040003;
}


