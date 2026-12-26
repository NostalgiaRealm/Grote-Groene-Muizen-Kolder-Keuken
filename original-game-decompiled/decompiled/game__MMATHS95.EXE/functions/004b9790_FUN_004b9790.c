
/* ==== FUN_004b9790 @ 004b9790 ==== 
 * signature: undefined4 __stdcall FUN_004b9790(int * param_1, int param_2, undefined4 * param_3, uint param_4)
 * body: 004b9790-004b97f4
 */

undefined4 FUN_004b9790(int *param_1,int param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  
  iVar1 = FUN_004660b0(param_1,param_2);
  if (iVar1 == 0) {
    return 0x800407d3;
  }
  if (0xf < param_4) {
    iVar1 = iVar1 * 0x2a + *param_1;
    *param_3 = *(undefined4 *)(iVar1 + -0x12);
    param_3[1] = *(undefined4 *)(iVar1 + -0xe);
    param_3[2] = *(undefined4 *)(iVar1 + -10);
    param_3[3] = *(undefined4 *)(iVar1 + -6);
    return 0;
  }
  return 0x80040001;
}


