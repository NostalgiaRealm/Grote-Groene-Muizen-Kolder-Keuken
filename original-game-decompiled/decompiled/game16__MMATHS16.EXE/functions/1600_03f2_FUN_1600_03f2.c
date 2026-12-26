
/* ==== FUN_1600_03f2 @ 1600:03f2 ==== 
 * signature: undefined __stdcall16far FUN_1600_03f2(void)
 * body: 1600:03f2-1600:0422;1600:0424-1600:0429
 */

undefined2 __stdcall16far FUN_1600_03f2(char *param_1,int param_2)

{
  if ((((param_2 != 0 || param_1 != (char *)0x0) && (*param_1 != '\0')) && (*param_1 != '.')) &&
     ((param_1[1] == ':' && (param_1[2] == '\\')))) {
    return 1;
  }
  return 0;
}


