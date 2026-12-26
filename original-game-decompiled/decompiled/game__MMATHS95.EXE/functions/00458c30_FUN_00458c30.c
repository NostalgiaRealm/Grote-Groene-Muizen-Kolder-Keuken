
/* ==== FUN_00458c30 @ 00458c30 ==== 
 * signature: undefined __stdcall FUN_00458c30(int param_1)
 * body: 00458c30-00458de7
 */

void FUN_00458c30(int param_1)

{
  short sVar1;
  HBITMAP hbm;
  HDC hdc;
  HBRUSH h;
  HGDIOBJ h_00;
  short sVar2;
  short sVar3;
  code *pcVar4;
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined4 *)(param_1 + 0x1c) = 1;
    *(undefined2 *)(param_1 + 0x38) = 0;
    *(undefined2 *)(param_1 + 0x3a) = 1;
    *(undefined2 *)(param_1 + 0x3c) = 7;
    FUN_0043cd20(param_1);
    if (*(char *)(param_1 + 0x11) == '\0') {
      *(undefined2 *)(param_1 + 0x38) = 3;
      *(undefined2 *)(param_1 + 0x3a) = 8;
      *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) >> 1;
      *(undefined2 *)(param_1 + 0x6a) = 2;
      return;
    }
    *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) >> 3;
    *(undefined2 *)(param_1 + 0x6a) = 8;
    return;
  }
  if (*(short *)(param_1 + 0x3c) <= *(short *)(param_1 + 0x38)) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    return;
  }
  hbm = CreateBitmap(8,8,1,1,&DAT_00519ac8 + *(short *)(param_1 + 0x38) * 0x10);
  if (hbm == (HBITMAP)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
    return;
  }
  hdc = CreateCompatibleDC((HDC)0x0);
  if (hdc == (HDC)0x0) {
    DeleteObject(hbm);
    *(undefined4 *)(param_1 + 0x18) = 0;
    return;
  }
  SetBkColor(*(HDC *)(param_1 + 4),0xffffff);
  SetTextColor(*(HDC *)(param_1 + 4),0);
  h = CreatePatternBrush(hbm);
  pcVar4 = DeleteObject_exref;
  if (h != (HBRUSH)0x0) {
    h_00 = SelectObject(*(HDC *)(param_1 + 4),h);
    sVar1 = *(short *)(param_1 + 0x2c);
    for (sVar2 = *(short *)(param_1 + 0x44); 0 < sVar2; sVar2 = sVar2 - sVar3) {
      sVar3 = sVar2;
      if (7 < sVar2) {
        sVar3 = 8;
      }
      FUN_00426b40(param_1,*(int *)(param_1 + 0x28),(int)sVar1,(int)*(short *)(param_1 + 0x42),
                   (int)sVar3,*(int *)(param_1 + 0x28),(int)sVar1,0xac0744);
      sVar1 = sVar1 + sVar3;
    }
    SelectObject(*(HDC *)(param_1 + 4),h_00);
    pcVar4 = DeleteObject_exref;
    DeleteObject(h);
  }
  DeleteDC(hdc);
  (*pcVar4)(hbm);
  *(short *)(param_1 + 0x38) = *(short *)(param_1 + 0x38) + *(short *)(param_1 + 0x3a);
  return;
}


