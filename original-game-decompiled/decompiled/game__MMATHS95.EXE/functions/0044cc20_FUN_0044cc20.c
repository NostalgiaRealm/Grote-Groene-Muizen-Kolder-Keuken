
/* ==== FUN_0044cc20 @ 0044cc20 ==== 
 * signature: int __stdcall FUN_0044cc20(int * param_1)
 * body: 0044cc20-0044ccc8
 */

int FUN_0044cc20(int *param_1)

{
  int iVar1;
  BOOL BVar2;
  undefined2 local_8;
  undefined2 uStack_6;
  undefined2 local_4;
  undefined2 uStack_2;
  
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 10) == DAT_0051942c) {
    return 1;
  }
  uStack_6 = (short)((uint)*(undefined4 *)(iVar1 + 2) >> 0x10);
  local_4 = (short)*(undefined4 *)(iVar1 + 6);
  local_8 = (short)*(undefined4 *)(iVar1 + 2);
  uStack_2 = (short)((uint)*(undefined4 *)(iVar1 + 6) >> 0x10);
  if ((((uStack_6 == 0) && (uStack_2 == 0)) && (local_8 == 0)) && (local_4 == 0)) {
    BVar2 = 1;
  }
  else {
    SetRectRgn(DAT_00519428,(int)uStack_6,(int)local_8,(int)uStack_2,(int)local_4);
    BVar2 = EqualRgn(DAT_00519428,*(HRGN *)(*param_1 + 10));
  }
  if (BVar2 != 0) {
    FUN_00401840(param_1);
  }
  return BVar2;
}


