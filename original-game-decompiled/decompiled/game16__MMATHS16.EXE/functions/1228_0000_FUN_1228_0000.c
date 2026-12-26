
/* ==== FUN_1228_0000 @ 1228:0000 ==== 
 * signature: undefined __stdcall16far FUN_1228_0000(void)
 * body: 1228:0000-1228:0042
 */

long __stdcall16far FUN_1228_0000(long param_1,long param_2,int param_3,undefined2 param_4)

{
  while ((param_2 < param_1 &&
         ((*(char *)((int)param_2 + param_3) == ' ' || (*(char *)((int)param_2 + param_3) == '\t')))
         )) {
    param_2 = param_2 + 1;
  }
  return param_2;
}


