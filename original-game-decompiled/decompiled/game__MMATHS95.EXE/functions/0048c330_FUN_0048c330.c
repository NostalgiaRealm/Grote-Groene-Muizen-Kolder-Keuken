
/* ==== FUN_0048c330 @ 0048c330 ==== 
 * signature: undefined __stdcall FUN_0048c330(int * param_1, int param_2)
 * body: 0048c330-0048c36e
 */

void FUN_0048c330(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(DAT_00512fec + 0x3e);
  if (param_2 != iVar1) {
    *(int *)(DAT_00512fec + 0x3e) = param_2;
    FUN_0048c150(4,param_1);
    *(int *)(DAT_00512fec + 0x3e) = iVar1;
    return;
  }
  FUN_0048c150(4,param_1);
  return;
}


