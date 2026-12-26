
/* ==== FUN_00485a90 @ 00485a90 ==== 
 * signature: int __stdcall FUN_00485a90(int * param_1, int * param_2)
 * body: 00485a90-00485b8f
 */

int FUN_00485a90(int *param_1,int *param_2)

{
  int iVar1;
  HGDIOBJ pvVar2;
  HDC hdc;
  int iVar3;
  HGDIOBJ local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  hdc = (HDC)0x0;
  iVar3 = 0;
  local_10 = 0;
  local_14 = (HGDIOBJ)0x0;
  *param_2 = 0;
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_0040f800();
    *param_2 = iVar1;
    if (iVar1 != 0) {
      local_8 = *(undefined4 *)(*param_1 + 2);
      local_4 = *(undefined4 *)(*param_1 + 6);
      hdc = FUN_00427da0(local_8,local_4,0xff,&local_c,&local_10,&local_14);
      if (hdc == (HDC)0x0) goto LAB_00485b74;
      if (*(int *)(*param_1 + 10) != 0) {
        pvVar2 = GetStockObject(8);
        SelectObject(hdc,pvVar2);
        pvVar2 = GetStockObject(4);
        SelectObject(hdc,pvVar2);
        FUN_004859a0(hdc,param_1,0xd,0xcc0020);
      }
      iVar3 = 1;
      FUN_00434890((int *)*param_2,local_8,local_4,local_c,local_10);
    }
  }
  if (hdc != (HDC)0x0) {
    if (local_14 != (HGDIOBJ)0x0) {
      SelectObject(hdc,local_14);
    }
    DeleteDC(hdc);
  }
LAB_00485b74:
  if ((iVar3 == 0) && ((uint *)*param_2 != (uint *)0x0)) {
    FUN_004100a0((uint *)*param_2);
  }
  return iVar3;
}


