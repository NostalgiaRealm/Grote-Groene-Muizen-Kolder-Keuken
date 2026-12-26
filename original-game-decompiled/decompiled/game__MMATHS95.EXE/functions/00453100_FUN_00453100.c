
/* ==== FUN_00453100 @ 00453100 ==== 
 * signature: LRESULT __stdcall FUN_00453100(HWND param_1, uint param_2, WPARAM param_3, LPRECT param_4)
 * body: 00453100-004531c1
 */

LRESULT FUN_00453100(HWND param_1,uint param_2,WPARAM param_3,LPRECT param_4)

{
  int iVar1;
  LRESULT LVar2;
  HWND pHVar3;
  LPRECT ptVar4;
  
  iVar1 = FUN_00452e90(param_1,param_2,param_3,(uint)param_4);
  if (iVar1 != 0) {
    return 0;
  }
  if (param_2 < 0xf5) {
    if (param_2 == 0xf4) {
      return 0;
    }
    if (param_2 == 0x14) {
      return 1;
    }
  }
  else if (param_2 < 0x203) {
    if (0x1ff < param_2) {
      pHVar3 = FUN_00474cd0(param_1,(uint *)&param_4);
      FUN_0044c5f0(pHVar3,param_2,param_3,param_4);
      return 0;
    }
    if ((0xff < param_2) && (param_2 < 0x103)) {
      ptVar4 = param_4;
      pHVar3 = GetParent(param_1);
      FUN_00475ec0(pHVar3,param_2,param_3,(uint)ptVar4);
      return 0;
    }
  }
  LVar2 = FUN_0044ef90(DAT_0051426c,param_1,param_2,param_3,(LPARAM)param_4);
  return LVar2;
}


