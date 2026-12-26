
/* ==== FUN_004c9780 @ 004c9780 ==== 
 * signature: int __stdcall FUN_004c9780(undefined4 param_1, short * param_2, int param_3, int param_4, WORD param_5)
 * body: 004c9780-004c9873
 */

int FUN_004c9780(undefined4 param_1,short *param_2,int param_3,int param_4,WORD param_5)

{
  int iVar1;
  HWND hWnd;
  int dwNewLong;
  int iVar2;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  hWnd = *(HWND *)(**(int **)(param_3 + 0x82) + 0x10);
  local_10 = (int)param_2[1];
  local_8 = (int)param_2[3];
  local_c = (int)*param_2;
  local_4 = (int)param_2[2];
  DAT_0051a720 = 1;
  if (param_4 != 0) {
    hWnd = (HWND)FUN_004c96c0(hWnd,&local_10);
    if (hWnd == (HWND)0x0) {
      return 0;
    }
  }
  SetWindowWord(hWnd,0,param_5);
  local_8 = local_8 - local_10;
  local_4 = local_4 - local_c;
  local_c = 0;
  local_10 = 0;
  dwNewLong = FUN_004f4e02();
  DAT_0051a720 = 0;
  if (((param_4 != 0) && (dwNewLong != 0)) && (DAT_0050fedc < 0x1b)) {
    SetWindowLongA(hWnd,0,dwNewLong);
    iVar1 = DAT_0050fedc;
    DAT_0050fedc = DAT_0050fedc + 1;
    iVar2 = iVar1 * 0xc;
    (&DAT_0050fd88)[iVar1 * 3] = dwNewLong;
    *(undefined4 *)(&DAT_0050fd8c + iVar2) = 0;
    *(HWND *)(&DAT_0050fd90 + iVar2) = hWnd;
  }
  return dwNewLong;
}


