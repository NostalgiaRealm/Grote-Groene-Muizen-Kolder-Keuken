
/* ==== FUN_00473fb0 @ 00473fb0 ==== 
 * signature: undefined __stdcall FUN_00473fb0(int param_1, short param_2, int * param_3, short param_4)
 * body: 00473fb0-00474122
 */

void FUN_00473fb0(int param_1,short param_2,int *param_3,short param_4)

{
  byte bVar1;
  HWND hWnd;
  HGDIOBJ h;
  HGDIOBJ h_00;
  byte *pbVar2;
  short sVar3;
  ushort local_14a;
  HDC local_148;
  undefined4 local_144;
  undefined4 local_140;
  short local_13a;
  tagTEXTMETRICA local_138;
  undefined1 local_100 [256];
  
  FUN_0044e6b0(param_1,param_2,&local_14a,&local_144,&local_140);
  hWnd = GetDlgItem(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10),(int)param_2);
  SendMessageA(hWnd,0x14b,0,0);
  local_148 = GetDC(hWnd);
  h = (HGDIOBJ)SendMessageA(hWnd,0x31,0,0);
  h_00 = (HGDIOBJ)0x0;
  if (h != (HGDIOBJ)0x0) {
    h_00 = SelectObject(local_148,h);
  }
  GetTextMetricsA(local_148,&local_138);
  sVar3 = 0;
  pbVar2 = (byte *)(*param_3 + 0xe) + (ushort)(*(byte *)(*param_3 + 0xe) + 1);
  bVar1 = *pbVar2;
  while (bVar1 != 0) {
    sVar3 = sVar3 + 1;
    FUN_00435760(pbVar2,local_100);
    SendMessageA(hWnd,0x143,0,(LPARAM)local_100);
    pbVar2 = pbVar2 + (ushort)(*pbVar2 + 5);
    bVar1 = *pbVar2;
  }
  sVar3 = sVar3 + 1;
  if (0xf < sVar3) {
    sVar3 = 0x10;
  }
  SetWindowPos(hWnd,(HWND)0x0,0,0,(int)(short)(local_13a - local_140._2_2_),
               (int)(short)((sVar3 + 1) *
                            ((short)local_138.tmExternalLeading + (short)local_138.tmHeight) + 4),
               0x16);
  SendMessageA(hWnd,0x14e,(int)param_4 - 1,0);
  if (h_00 != (HGDIOBJ)0x0) {
    SelectObject(local_148,h_00);
  }
  ReleaseDC(hWnd,local_148);
  return;
}


