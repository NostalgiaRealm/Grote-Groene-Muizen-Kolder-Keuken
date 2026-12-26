
/* ==== FUN_00470320 @ 00470320 ==== 
 * signature: int * __stdcall FUN_00470320(int * param_1)
 * body: 00470320-004703dd
 */

int * FUN_00470320(int *param_1)

{
  uint uVar1;
  int iVar2;
  HMENU pHVar3;
  undefined8 uVar4;
  int local_8;
  int local_4;
  
  uVar1 = GetWindowLongA(DAT_00514408,-0x10);
  uVar4 = FUN_0045b0e0(uVar1);
  iVar2 = GetSystemMetrics(0);
  local_8 = (int)uVar4;
  *param_1 = iVar2 + local_8 * 2;
  iVar2 = GetSystemMetrics(1);
  local_4 = (int)((ulonglong)uVar4 >> 0x20);
  param_1[1] = iVar2 + local_4 * 2;
  if (DAT_0051bc0c == 1) {
    if ((uVar1 & 0xc00000) == 0xc00000) {
      iVar2 = GetSystemMetrics(4);
      param_1[1] = param_1[1] + iVar2 + -1;
      return param_1;
    }
  }
  else {
    if (DAT_0051bc0c != 2) {
      return param_1;
    }
    if ((uVar1 & 0xc00000) == 0xc00000) {
      iVar2 = GetSystemMetrics(4);
      param_1[1] = param_1[1] + iVar2 + -1;
    }
    pHVar3 = GetMenu(DAT_00514408);
    if (pHVar3 != (HMENU)0x0) {
      iVar2 = GetSystemMetrics(0xf);
      param_1[1] = param_1[1] + iVar2;
    }
  }
  return param_1;
}


