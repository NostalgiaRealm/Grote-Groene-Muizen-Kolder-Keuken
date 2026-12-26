
/* ==== FUN_00404eb0 @ 00404eb0 ==== 
 * signature: uint __stdcall FUN_00404eb0(undefined4 param_1, int * param_2)
 * body: 00404eb0-00404f03
 */

uint FUN_00404eb0(undefined4 param_1,int *param_2)

{
  HRGN hrgn;
  bool bVar1;
  undefined2 uVar2;
  undefined3 extraout_var;
  uint uVar3;
  
  hrgn = *(HRGN *)(*param_2 + 10);
  if (DAT_0051942c == hrgn) {
    uVar2 = FUN_00404f70(param_1,(short *)(*param_2 + 2));
    return (uint)(byte)uVar2;
  }
  if (hrgn == DAT_00519430) {
    bVar1 = FUN_00485f10(param_1,param_2);
    return CONCAT31(extraout_var,bVar1);
  }
  uVar3 = PtInRegion(hrgn,(int)param_1._2_2_,(int)(short)param_1);
  return uVar3;
}


