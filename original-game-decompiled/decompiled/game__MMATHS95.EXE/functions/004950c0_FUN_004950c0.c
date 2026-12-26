
/* ==== FUN_004950c0 @ 004950c0 ==== 
 * signature: undefined __stdcall FUN_004950c0(HDC param_1, int param_2, int param_3, int param_4, int param_5, COLORREF param_6)
 * body: 004950c0-00495111
 */

void FUN_004950c0(HDC param_1,int param_2,int param_3,int param_4,int param_5,COLORREF param_6)

{
  tagRECT local_10;
  
  SetBkColor(param_1,param_6);
  SetRect(&local_10,param_2,param_3,param_4,param_5);
  ExtTextOutA(param_1,0,0,2,&local_10,(LPCSTR)0x0,0,(INT *)0x0);
  return;
}


