
/* ==== FUN_004b4220 @ 004b4220 ==== 
 * signature: int __stdcall FUN_004b4220(short * param_1, int * param_2, undefined2 * param_3)
 * body: 004b4220-004b42ad
 */

int FUN_004b4220(short *param_1,int *param_2,undefined2 *param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 local_38 [56];
  
  iVar2 = FUN_004b82d0(param_1,(int)local_38);
  if (iVar2 == 0) {
    piVar1 = (int *)(*DAT_0051a670 + -0x146 + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166);
    *param_2 = *piVar1;
    *param_3 = (short)piVar1[2];
    if (*param_2 == 0) {
      iVar2 = -0x7ffbf3e3;
    }
    FUN_004b83d0((int)local_38);
  }
  if (iVar2 != 0) {
    *param_2 = 0;
    *param_3 = 0;
  }
  return iVar2;
}


