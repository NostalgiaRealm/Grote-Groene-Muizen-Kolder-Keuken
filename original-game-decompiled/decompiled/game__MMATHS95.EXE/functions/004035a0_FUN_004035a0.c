
/* ==== FUN_004035a0 @ 004035a0 ==== 
 * signature: BOOL __stdcall FUN_004035a0(LPMSG param_1, HWND param_2, UINT param_3, UINT param_4, uint param_5)
 * body: 004035a0-004035f9
 */

BOOL FUN_004035a0(LPMSG param_1,HWND param_2,UINT param_3,UINT param_4,uint param_5)

{
  int iVar1;
  BOOL BVar2;
  tagMSG local_1c;
  
  iVar1 = FUN_004026a0((int *)param_1);
  if (iVar1 != 0) {
    if ((param_5 & 2) == 0) {
      PeekMessageA(&local_1c,(HWND)0x0,0,0,0);
    }
    return 1;
  }
  BVar2 = PeekMessageA(param_1,param_2,param_3,param_4,param_5);
  return BVar2;
}


