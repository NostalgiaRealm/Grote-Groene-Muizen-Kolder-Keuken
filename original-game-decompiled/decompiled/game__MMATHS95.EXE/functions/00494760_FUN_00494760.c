
/* ==== FUN_00494760 @ 00494760 ==== 
 * signature: uint __stdcall FUN_00494760(int param_1, BOOL * param_2)
 * body: 00494760-004947f6
 */

uint FUN_00494760(int param_1,BOOL *param_2)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  HWND hWnd;
  BOOL BVar5;
  tagRECT local_10;
  
  if (param_1 == 0) {
    return 0;
  }
  sVar1 = *(short *)(param_1 + 0x14);
  sVar2 = *(short *)(param_1 + 0x16);
  sVar3 = *(short *)(param_1 + 0x10);
  sVar4 = *(short *)(param_1 + 0x12);
  hWnd = *(HWND *)(**(int **)(param_1 + 0x82) + 0x10);
  BVar5 = IsIconic(hWnd);
  *param_2 = BVar5;
  if (BVar5 != 0) {
    return 0;
  }
  GetClientRect(hWnd,&local_10);
  if (((short)(sVar2 - sVar4) == (short)((short)local_10.right - (short)local_10.left)) &&
     ((short)(sVar1 - sVar3) == (short)((short)local_10.bottom - (short)local_10.top))) {
    return 0;
  }
  return (int)(short)((short)local_10.bottom - (short)local_10.top) << 0x10 |
         (int)(short)((short)local_10.right - (short)local_10.left);
}


