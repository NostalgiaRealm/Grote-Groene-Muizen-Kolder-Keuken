
/* ==== FUN_00401950 @ 00401950 ==== 
 * signature: undefined2 __stdcall FUN_00401950(HDC param_1, int * param_2)
 * body: 00401950-00401a00
 */

undefined2 FUN_00401950(HDC param_1,int *param_2)

{
  int iVar1;
  undefined2 uVar2;
  HRGN hrgn;
  tagRECT local_10;
  
  iVar1 = *param_2;
  hrgn = *(HRGN *)(iVar1 + 10);
  if ((DAT_0051942c == hrgn) || (hrgn == DAT_00519430)) {
    if (DAT_00519370 == 0) {
      SetRectRgn(DAT_00519428,(int)*(short *)(iVar1 + 4),(int)*(short *)(iVar1 + 2),
                 (int)*(short *)(iVar1 + 8),(int)*(short *)(iVar1 + 6));
    }
    uVar2 = 2;
    hrgn = DAT_00519428;
  }
  else {
    uVar2 = 3;
  }
  if (DAT_00519370 == 0) {
    iVar1 = SelectClipRgn(param_1,hrgn);
    if (iVar1 == 1) {
      GetRgnBox(hrgn,&local_10);
      if ((((local_10.left == 0) && (local_10.top == 0)) && (local_10.right == 0)) &&
         (local_10.bottom == 0)) {
        return 1;
      }
    }
  }
  return uVar2;
}


