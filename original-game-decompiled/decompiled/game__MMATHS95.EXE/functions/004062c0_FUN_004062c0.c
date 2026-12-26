
/* ==== FUN_004062c0 @ 004062c0 ==== 
 * signature: char __stdcall FUN_004062c0(ushort param_1, short * param_2, uint param_3)
 * body: 004062c0-004063ca
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_004062c0(ushort param_1,short *param_2,uint param_3)

{
  char cVar1;
  short sVar2;
  HWND pHVar3;
  
  if (((code *)PTR_FUN_005187b8 != FUN_0045d060) && (DAT_005183f8 == 0)) {
    DAT_005183f8 = 1;
    cVar1 = (*(code *)PTR_FUN_005187b8)((int)(short)param_1,param_2);
    DAT_005183f8 = 0;
    return cVar1;
  }
  if (DAT_005183c8 == 0) {
    if ((DAT_0051836c == 0) && (_DAT_0051838c = _DAT_0051838c + -1, _DAT_0051838c < 0)) {
      DAT_005183bc = 1;
      _DAT_0051838c = DAT_00518388;
    }
    if (param_3 == 0) {
      sVar2 = 0;
    }
    else if (param_3 < 0x7ff) {
      sVar2 = (short)param_3 << 4;
    }
    else {
      sVar2 = 0x7fff;
    }
    pHVar3 = FUN_004030b0(param_1,(undefined4 *)param_2,sVar2);
    if (pHVar3 == (HWND)0x0) {
      param_2[1] = -1;
      param_2[2] = -1;
      *param_2 = 0;
      *(undefined4 *)(param_2 + 3) = *DAT_0051435c;
      *(undefined4 *)(param_2 + 5) = DAT_00514010;
      param_2[7] = DAT_00514014;
    }
    else {
      FUN_0044e4c0(&pHVar3->unused);
    }
  }
  else {
    FUN_0047e480(0xffff);
    DAT_005183c8 = 0;
  }
  sVar2 = *param_2;
  if (sVar2 == 1) {
    FUN_00474bd0((HWND)0x0);
    sVar2 = *param_2;
  }
  return '\x01' - (sVar2 == 0);
}


