
/* ==== FUN_004736d0 @ 004736d0 ==== 
 * signature: undefined __stdcall FUN_004736d0(int param_1, short param_2, int param_3)
 * body: 004736d0-0047375e
 */

void FUN_004736d0(int param_1,short param_2,int param_3)

{
  short sVar1;
  HWND hDlg;
  
  hDlg = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  if (param_2 == -1) {
    param_2 = *(short *)(param_1 + 0xa8);
  }
  sVar1 = *(short *)(param_1 + 0xa6);
  if ((sVar1 != 0) && (sVar1 != param_2)) {
    SendDlgItemMessageA(hDlg,(int)sVar1,0xf4,0,1);
    *(undefined2 *)(param_1 + 0xa6) = 0;
  }
  if ((param_2 != 0) && (*(short *)(param_1 + 0xa6) != param_2)) {
    SendDlgItemMessageA(hDlg,(int)param_2,0xf4,1,1);
    *(short *)(param_1 + 0xa6) = param_2;
  }
  if (param_3 != 0) {
    *(short *)(param_1 + 0xa8) = param_2;
  }
  return;
}


