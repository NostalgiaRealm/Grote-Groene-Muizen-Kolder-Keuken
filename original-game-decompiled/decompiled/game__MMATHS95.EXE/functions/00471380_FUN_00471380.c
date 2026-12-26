
/* ==== FUN_00471380 @ 00471380 ==== 
 * signature: undefined4 __stdcall FUN_00471380(char * param_1)
 * body: 00471380-004713ab
 */

undefined4 FUN_00471380(char *param_1)

{
  if ((((param_1 != (char *)0x0) && (*param_1 != '\0')) && (*param_1 != '.')) &&
     ((param_1[1] == ':' && (param_1[2] == '\\')))) {
    return 1;
  }
  return 0;
}


