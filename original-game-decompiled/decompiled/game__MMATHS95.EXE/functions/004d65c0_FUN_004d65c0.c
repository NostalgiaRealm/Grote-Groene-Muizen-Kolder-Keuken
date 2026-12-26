
/* ==== FUN_004d65c0 @ 004d65c0 ==== 
 * signature: undefined2 __stdcall FUN_004d65c0(int * param_1, size_t param_2, char * param_3)
 * body: 004d65c0-004d65e5
 */

undefined2 FUN_004d65c0(int *param_1,size_t param_2,char *param_3)

{
  undefined2 uVar1;
  
  param_1[4] = param_1[4] + param_2;
  if (*param_1 != 0) {
    uVar1 = FUN_00496b10(*param_1,param_3,param_2);
    return uVar1;
  }
  return 0;
}


