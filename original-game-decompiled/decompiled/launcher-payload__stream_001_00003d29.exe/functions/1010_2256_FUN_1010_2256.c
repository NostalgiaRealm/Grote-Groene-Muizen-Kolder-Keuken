
/* ==== FUN_1010_2256 @ 1010:2256 ==== 
 * signature: undefined __cdecl16far FUN_1010_2256(void)
 * body: 1010:2256-1010:2299
 */

char * __cdecl16far FUN_1010_2256(char *param_1,undefined2 param_2,char *param_3,undefined2 param_4)

{
  for (; (*param_3 != '\0' && (*param_3 != '\x7f')); param_3 = param_3 + 1) {
    *param_1 = *param_3;
    param_1 = param_1 + 1;
  }
  *param_1 = '\0';
  if (*param_3 == '\x7f') {
    param_3 = param_3 + 1;
  }
  return param_3;
}


