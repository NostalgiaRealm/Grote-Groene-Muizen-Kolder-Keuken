
/* ==== FUN_004f2890 @ 004f2890 ==== 
 * signature: char * __stdcall FUN_004f2890(char * param_1, short param_2, short param_3)
 * body: 004f2890-004f28fc
 */

char * FUN_004f2890(char *param_1,short param_2,short param_3)

{
  char *pcVar1;
  
  if (100 < param_2) {
    *param_1 = (char)((param_2 / 100) % 10) + '0';
    param_1 = param_1 + 1;
  }
  *param_1 = (char)((param_2 / 10) % 10) + '0';
  pcVar1 = param_1 + 2;
  param_1[1] = (char)(param_2 % 10) + '0';
  if (param_3 != 0) {
    *pcVar1 = (char)param_3;
    pcVar1 = param_1 + 3;
  }
  return pcVar1;
}


