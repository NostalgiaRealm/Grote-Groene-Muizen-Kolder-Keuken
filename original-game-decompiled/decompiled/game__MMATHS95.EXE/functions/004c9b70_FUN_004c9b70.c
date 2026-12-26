
/* ==== FUN_004c9b70 @ 004c9b70 ==== 
 * signature: undefined __stdcall FUN_004c9b70(int param_1, byte param_2)
 * body: 004c9b70-004c9ba5
 */

void FUN_004c9b70(int param_1,byte param_2)

{
  int iVar1;
  
  iVar1 = FUN_004c94b0(param_1);
  if (-1 < iVar1) {
    *(uint *)(&DAT_0050fd8c + iVar1 * 0xc) = (uint)param_2;
    FUN_004f5062();
  }
  return;
}


