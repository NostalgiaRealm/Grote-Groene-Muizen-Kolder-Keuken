
/* ==== FUN_0048a740 @ 0048a740 ==== 
 * signature: undefined __stdcall FUN_0048a740(short * param_1, int param_2)
 * body: 0048a740-0048a77e
 */

void FUN_0048a740(short *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00512fec + 0x3e);
  if (param_2 != iVar1) {
    *(int *)(DAT_00512fec + 0x3e) = param_2;
    FUN_00439bf0(4,param_1);
    *(int *)(DAT_00512fec + 0x3e) = iVar1;
    return;
  }
  FUN_00439bf0(4,param_1);
  return;
}


