
/* ==== FUN_004f5590 @ 004f5590 ==== 
 * signature: undefined4 __stdcall FUN_004f5590(int * param_1, int * param_2)
 * body: 004f5590-004f55c2
 */

undefined4 FUN_004f5590(int *param_1,int *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 1;
  }
  return 0;
}


