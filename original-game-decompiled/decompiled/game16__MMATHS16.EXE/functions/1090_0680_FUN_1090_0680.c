
/* ==== FUN_1090_0680 @ 1090:0680 ==== 
 * signature: undefined __stdcall16far FUN_1090_0680(void)
 * body: 1090:0680-1090:06ac
 */

int __stdcall16far FUN_1090_0680(uint param_1,int *param_2)

{
  return (((int *)param_2)[2] - *param_2) * (param_1 & 0x7fff);
}


