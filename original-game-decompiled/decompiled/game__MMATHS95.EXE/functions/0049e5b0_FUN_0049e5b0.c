
/* ==== FUN_0049e5b0 @ 0049e5b0 ==== 
 * signature: undefined4 __stdcall FUN_0049e5b0(int * param_1)
 * body: 0049e5b0-0049e5eb
 */

undefined4 FUN_0049e5b0(int *param_1)

{
  int iVar1;
  int local_4;
  
  iVar1 = FUN_0049e9d0(*(short *)(*param_1 + 0x3e),4,&local_4);
  if (iVar1 == 0) {
    return 0;
  }
  return CONCAT31((int3)((uint)(local_4 + -0x20e) >> 8),local_4 + -0x20e == 0);
}


