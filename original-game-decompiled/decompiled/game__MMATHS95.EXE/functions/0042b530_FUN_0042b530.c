
/* ==== FUN_0042b530 @ 0042b530 ==== 
 * signature: undefined4 __stdcall FUN_0042b530(int * param_1, undefined4 * param_2)
 * body: 0042b530-0042b566
 */

undefined4 FUN_0042b530(int *param_1,undefined4 *param_2)

{
  undefined4 local_4;
  
  local_4 = 0;
  if ((param_1 != (int *)0x0) && (*(short *)(*param_1 + 0xe) == -0x4000)) {
    FUN_00401dc0(*param_1,&local_4,param_2);
  }
  return local_4;
}


