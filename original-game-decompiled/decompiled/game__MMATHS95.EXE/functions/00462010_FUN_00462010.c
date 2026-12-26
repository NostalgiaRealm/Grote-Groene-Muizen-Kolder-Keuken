
/* ==== FUN_00462010 @ 00462010 ==== 
 * signature: undefined4 __stdcall FUN_00462010(HDC param_1, HDC param_2, HGDIOBJ param_3, HGDIOBJ param_4, COLORREF param_5, COLORREF param_6, HBITMAP param_7, uint * param_8, int * param_9, int * param_10, uint param_11)
 * body: 00462010-00462135
 */

undefined4
FUN_00462010(HDC param_1,HDC param_2,HGDIOBJ param_3,HGDIOBJ param_4,COLORREF param_5,
            COLORREF param_6,HBITMAP param_7,uint *param_8,int *param_9,int *param_10,uint param_11)

{
  HGDIOBJ h;
  LONG LVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  bool bVar6;
  bool bVar7;
  
  SetTextColor(param_1,param_5);
  SetBkColor(param_1,param_6);
  SelectObject(param_1,param_4);
  UnrealizeObject(param_3);
  SelectObject(param_1,param_3);
  h = SelectObject(param_1,DAT_005193ac);
  Rectangle(param_1,0,0,0x11,0x11);
  SelectObject(param_1,h);
  BitBlt(param_2,0,0,0x10,0x10,param_1,0,0,0xcc0020);
  uVar2 = param_11 & 0xffff;
  LVar1 = GetBitmapBits(param_7,uVar2,param_9);
  if (LVar1 == 0) {
    return 0;
  }
  PatBlt(param_1,0,0,0x10,0x10,0xf00021);
  BitBlt(param_2,0,0,0x10,0x10,param_1,0,0,0xcc0020);
  LVar1 = GetBitmapBits(param_7,uVar2,param_10);
  if (LVar1 == 0) {
    return 0;
  }
  uVar2 = uVar2 >> 2;
  bVar6 = uVar2 == 0;
  piVar4 = param_9;
  do {
    piVar3 = param_10;
    piVar5 = piVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    piVar5 = piVar4 + 1;
    piVar3 = param_10 + 1;
    bVar6 = *param_10 == *piVar4;
    param_10 = piVar3;
    piVar4 = piVar5;
  } while (bVar6);
  bVar7 = false;
  if (bVar6) {
    uVar2 = param_11 & 3;
    bVar7 = uVar2 == 0;
    do {
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
      bVar7 = (char)*piVar3 == (char)*piVar5;
      piVar3 = (int *)((int)piVar3 + 1);
      piVar5 = (int *)((int)piVar5 + 1);
    } while (bVar7);
  }
  *param_8 = (uint)bVar7;
  FUN_00461fb0((int *)param_8,(int)param_9,(ushort)param_11);
  return 1;
}


