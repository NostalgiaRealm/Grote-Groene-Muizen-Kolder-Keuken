
/* ==== FUN_0048c3e0 @ 0048c3e0 ==== 
 * signature: undefined __stdcall FUN_0048c3e0(short * param_1, int param_2)
 * body: 0048c3e0-0048c43d
 */

void FUN_0048c3e0(short *param_1,int param_2)

{
  int iVar1;
  
  if ((DAT_005193c8 == 0) || (iVar1 = FUN_00485990(), iVar1 == 0)) {
    iVar1 = *(int *)(DAT_00512fec + 0x3e);
    if (param_2 != iVar1) {
      *(int *)(DAT_00512fec + 0x3e) = param_2;
      FUN_00414520(4,param_1);
      *(int *)(DAT_00512fec + 0x3e) = iVar1;
      return;
    }
    FUN_00414520(4,param_1);
  }
  return;
}


