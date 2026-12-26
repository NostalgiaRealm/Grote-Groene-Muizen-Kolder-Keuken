
/* ==== FUN_00494640 @ 00494640 ==== 
 * signature: undefined2 __stdcall FUN_00494640(undefined4 param_1, int * param_2)
 * body: 00494640-0049475d
 */

undefined2 FUN_00494640(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  HWND pHVar4;
  undefined2 uVar5;
  
  uVar5 = 0;
  *param_2 = 0;
  iVar2 = DAT_005196d4;
  iVar1 = DAT_005196d0;
  iVar3 = DAT_005196cc;
  if (param_1._2_2_ == -1) {
    if ((short)param_1 == -1) {
      return 1;
    }
    if ((short)param_1 == -6) {
      *param_2 = DAT_005196cc;
      if (iVar3 != 0) {
        return 6;
      }
    }
    else if ((short)param_1 == -8) {
      *param_2 = DAT_005196d0;
      if (iVar1 != 0) {
        return 8;
      }
    }
    else if ((short)param_1 == -7) {
      *param_2 = DAT_005196d0;
      if (iVar1 != 0) {
        return 7;
      }
    }
    else if ((short)param_1 == -5) {
      iVar3 = FUN_00495500();
      *param_2 = iVar3;
      if (iVar3 != 0) {
        return 5;
      }
    }
    else if (((short)param_1 == -4) && (*param_2 = DAT_005196d4, iVar2 != 0)) {
      return 4;
    }
  }
  else {
    pHVar4 = FUN_004945d0((int)param_1._2_2_,(int)(short)param_1);
    if (((pHVar4 != (HWND)0x0) && (DAT_00514408 != pHVar4)) && (DAT_0051439c != pHVar4)) {
      uVar5 = 3;
      FUN_00441f80(pHVar4,param_2,(undefined2 *)0x0);
    }
  }
  return uVar5;
}


