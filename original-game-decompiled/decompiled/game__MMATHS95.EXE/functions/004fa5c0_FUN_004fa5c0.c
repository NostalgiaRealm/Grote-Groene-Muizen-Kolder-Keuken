
/* ==== FUN_004fa5c0 @ 004fa5c0 ==== 
 * signature: int __stdcall FUN_004fa5c0(int param_1, uint * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 004fa5c0-004fa5f1
 */

int FUN_004fa5c0(int param_1,uint *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  
  if (*(uint **)(param_1 + 0x10) != (uint *)0x0) {
    iVar1 = FUN_004fc090(*(undefined4 *)(param_1 + 0xc),*(uint **)(param_1 + 0x10),param_2,param_3,
                         param_4);
    return iVar1;
  }
  return -0x7ffbfffa;
}


