
/* ==== FUN_00462140 @ 00462140 ==== 
 * signature: undefined4 __stdcall FUN_00462140(HDC param_1, HDC param_2, HBITMAP param_3, int * param_4, int * param_5, uint param_6)
 * body: 00462140-00462270
 */

undefined4
FUN_00462140(HDC param_1,HDC param_2,HBITMAP param_3,int *param_4,int *param_5,uint param_6)

{
  HBRUSH h;
  HGDIOBJ h_00;
  LONG LVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  bool bVar5;
  
  SetTextColor(param_1,0xffff);
  SetBkColor(param_1,0xffffff);
  h = CreatePatternBrush(DAT_00513834);
  if (h == (HBRUSH)0x0) {
    return 0;
  }
  h_00 = SelectObject(param_1,h);
  PatBlt(param_1,0,0,0x10,0x10,0xf00021);
  SetTextColor(param_1,0xffff00);
  PatBlt(param_1,0x10,0,0x10,0x10,0xf00021);
  BitBlt(param_2,0,0,0x10,0x10,param_1,0,0,0xcc0020);
  uVar2 = param_6 & 0xffff;
  LVar1 = GetBitmapBits(param_3,uVar2,param_5);
  if (LVar1 != 0) {
    BitBlt(param_2,0,0,0x10,0x10,param_1,0x10,0,0xcc0020);
    LVar1 = GetBitmapBits(param_3,uVar2,param_4);
    if (LVar1 != 0) {
      uVar2 = uVar2 >> 2;
      bVar5 = uVar2 == 0;
      do {
        piVar3 = param_5;
        piVar4 = param_4;
        if (uVar2 == 0) break;
        uVar2 = uVar2 - 1;
        piVar4 = param_4 + 1;
        piVar3 = param_5 + 1;
        bVar5 = *param_5 == *param_4;
        param_5 = piVar3;
        param_4 = piVar4;
      } while (bVar5);
      if (bVar5) {
        uVar2 = param_6 & 3;
        bVar5 = uVar2 == 0;
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          bVar5 = (char)*piVar3 == (char)*piVar4;
          piVar3 = (int *)((int)piVar3 + 1);
          piVar4 = (int *)((int)piVar4 + 1);
        } while (bVar5);
        if (bVar5) {
          DAT_005187e0 = 1;
        }
      }
    }
  }
  SelectObject(param_1,h_00);
  DeleteObject(h);
  return 1;
}


