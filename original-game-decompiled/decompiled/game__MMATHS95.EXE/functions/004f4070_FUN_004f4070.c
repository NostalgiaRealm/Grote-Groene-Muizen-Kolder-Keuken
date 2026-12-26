
/* ==== FUN_004f4070 @ 004f4070 ==== 
 * signature: LPRECT __stdcall FUN_004f4070(LPRECT param_1, uint param_2, int * param_3)
 * body: 004f4070-004f4144
 */

LPRECT FUN_004f4070(LPRECT param_1,uint param_2,int *param_3)

{
  int iVar1;
  short sVar2;
  undefined8 uVar3;
  short local_8;
  
  uVar3 = FUN_0045b0e0(param_2);
  if ((param_2 & 0xc00000) == 0xc00000) {
    sVar2 = (short)((ulonglong)uVar3 >> 0x20);
    iVar1 = (int)(short)((short)param_1->top + sVar2 + 4);
    if (param_3[3] < iVar1) {
      OffsetRect(param_1,0,param_3[3] - iVar1);
    }
    iVar1 = GetSystemMetrics(4);
    iVar1 = (int)(short)((short)param_1->top + (short)iVar1 + sVar2 + -5);
    if (iVar1 < param_3[1]) {
      OffsetRect(param_1,0,param_3[1] - iVar1);
    }
    iVar1 = GetSystemMetrics(0x1e);
    local_8 = (short)uVar3;
    iVar1 = (int)(short)((short)param_1->left + (short)iVar1 + local_8 + 4);
    if (param_3[2] < iVar1) {
      OffsetRect(param_1,param_3[2] - iVar1,0);
    }
    iVar1 = (int)(short)(((short)param_1->right - local_8) + -4);
    if (iVar1 < *param_3) {
      OffsetRect(param_1,*param_3 - iVar1,0);
    }
  }
  return param_1;
}


