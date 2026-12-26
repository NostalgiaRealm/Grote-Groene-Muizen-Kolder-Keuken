
/* ==== FUN_0048e830 @ 0048e830 ==== 
 * signature: undefined __stdcall FUN_0048e830(int * param_1)
 * body: 0048e830-0048e8be
 */

void FUN_0048e830(int *param_1)

{
  short sVar1;
  short sVar2;
  tagRECT local_10;
  
  FUN_00401900(param_1,&local_10);
  sVar2 = (short)local_10.top;
  sVar1 = (short)local_10.left;
  if (*(int *)(DAT_005193e0 + 0x12) != 0) {
    FUN_0048de00(&local_10.left);
    FUN_0040e080(param_1,(short)local_10.left,(short)local_10.top,(undefined2)local_10.right,
                 (undefined2)local_10.bottom);
    return;
  }
  if (*(int *)(DAT_005193e0 + 0xe) != 0) {
    FUN_0048e3d0(&local_10.left,&local_10.top);
    FUN_004260a0(param_1,(short)local_10.left - sVar1,(short)local_10.top - sVar2);
  }
  return;
}


