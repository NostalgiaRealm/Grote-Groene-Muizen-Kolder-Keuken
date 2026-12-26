
/* ==== FUN_00474db0 @ 00474db0 ==== 
 * signature: LRESULT __stdcall FUN_00474db0(HWND param_1, uint param_2, WPARAM param_3, uint param_4)
 * body: 00474db0-00474e59
 */

LRESULT FUN_00474db0(HWND param_1,uint param_2,WPARAM param_3,uint param_4)

{
  int iVar1;
  LRESULT LVar2;
  int *piVar3;
  HWND pHVar4;
  LPRECT ptVar5;
  
  iVar1 = FUN_00452e90(param_1,param_2,param_3,param_4);
  if (iVar1 != 0) {
    return 0;
  }
  if (param_2 != 0x14) {
    if ((0x1ff < param_2) && (param_2 < 0x203)) {
      piVar3 = (int *)FUN_00473f70(param_1);
      if ((piVar3 != (int *)0x0) && (iVar1 = *piVar3, *(char *)(iVar1 + 0x11) != -1)) {
        ptVar5 = (LPRECT)CONCAT22(*(short *)(iVar1 + 8) + (short)(param_4 >> 0x10),
                                  *(short *)(iVar1 + 10) + (short)param_4);
        pHVar4 = GetParent(param_1);
        FUN_0044c5f0(pHVar4,param_2,param_3,ptVar5);
        return 0;
      }
    }
    LVar2 = FUN_0044ef90(DAT_0051426c,param_1,param_2,param_3,param_4);
    return LVar2;
  }
  return 1;
}


