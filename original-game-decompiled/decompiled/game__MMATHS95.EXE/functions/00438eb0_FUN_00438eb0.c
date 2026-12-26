
/* ==== FUN_00438eb0 @ 00438eb0 ==== 
 * signature: size_t __stdcall FUN_00438eb0(undefined4 * param_1, short param_2, void * param_3, size_t param_4)
 * body: 00438eb0-00438ed7
 */

size_t FUN_00438eb0(undefined4 *param_1,short param_2,void *param_3,size_t param_4)

{
  size_t sVar1;
  
  if ((int *)*param_1 == (int *)0x0) {
    return 0;
  }
  sVar1 = FUN_0042f080((int *)*param_1,param_2,param_3,param_4);
  return sVar1;
}


