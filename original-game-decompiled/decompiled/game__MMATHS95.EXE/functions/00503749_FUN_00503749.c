
/* ==== FUN_00503749 @ 00503749 ==== 
 * signature: undefined __cdecl FUN_00503749(char * param_1, int param_2, int * param_3, int * param_4)
 * body: 00503749-0050377f
 */

void __cdecl FUN_00503749(char *param_1,int param_2,int *param_3,int *param_4)

{
  do {
    if (param_2 < 1) {
      return;
    }
    FUN_005036d8((int)*param_1,param_3,param_4);
    param_1 = param_1 + 1;
    param_2 = param_2 + -1;
  } while (*param_4 != -1);
  return;
}


