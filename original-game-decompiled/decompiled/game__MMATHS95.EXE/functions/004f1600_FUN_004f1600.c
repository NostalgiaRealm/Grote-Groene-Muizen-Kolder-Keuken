
/* ==== FUN_004f1600 @ 004f1600 ==== 
 * signature: undefined __stdcall FUN_004f1600(short * param_1)
 * body: 004f1600-004f1676
 */

void FUN_004f1600(short *param_1)

{
  short sVar1;
  int iVar2;
  
  param_1[1] = 0;
  sVar1 = param_1[2];
  iVar2 = FUN_00451740(-4);
  if (iVar2 != -1) {
    param_1[1] = 0x25;
    return;
  }
  if (sVar1 != -1000) {
    if ((sVar1 < 1) ||
       (*(short *)(*DAT_0051a670 + 0xe + *(short *)(*(int *)*DAT_005125f0 + 0x20) * 0x166) < sVar1))
    {
      param_1[1] = 0x19;
    }
    else if (*param_1 != 1) {
      param_1[1] = 0x46;
      return;
    }
  }
  return;
}


