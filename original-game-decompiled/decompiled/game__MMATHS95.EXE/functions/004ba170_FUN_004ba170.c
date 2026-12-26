
/* ==== FUN_004ba170 @ 004ba170 ==== 
 * signature: undefined4 __stdcall FUN_004ba170(int * param_1, int param_2)
 * body: 004ba170-004ba19c
 */

undefined4 FUN_004ba170(int *param_1,int param_2)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x14))
                      (param_1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0x14),
                       *(undefined4 *)(param_2 + 0x18),param_2 + 0xc);
    return uVar1;
  }
  return 0x800407d3;
}


