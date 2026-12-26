
/* ==== FUN_0045ad40 @ 0045ad40 ==== 
 * signature: int * __stdcall FUN_0045ad40(int * param_1)
 * body: 0045ad40-0045adf5
 */

int * FUN_0045ad40(int *param_1)

{
  uint uVar1;
  int iVar2;
  HMENU pHVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar1 = GetWindowLongA(DAT_00514408,-0x10);
  uVar5 = FUN_0045b0e0(uVar1);
  iVar4 = -(int)((ulonglong)uVar5 >> 0x20);
  *param_1 = -(int)uVar5;
  param_1[1] = iVar4;
  if (DAT_0051bc0c == 1) {
    if ((uVar1 & 0xc00000) == 0xc00000) {
      iVar2 = GetSystemMetrics(4);
      param_1[1] = (iVar4 - iVar2) + 1;
      return param_1;
    }
  }
  else {
    if (DAT_0051bc0c != 2) {
      return param_1;
    }
    if ((uVar1 & 0xc00000) == 0xc00000) {
      iVar2 = GetSystemMetrics(4);
      param_1[1] = (iVar4 - iVar2) + 1;
    }
    pHVar3 = GetMenu(DAT_00514408);
    if (pHVar3 != (HMENU)0x0) {
      iVar4 = GetSystemMetrics(0xf);
      param_1[1] = param_1[1] - iVar4;
    }
  }
  return param_1;
}


