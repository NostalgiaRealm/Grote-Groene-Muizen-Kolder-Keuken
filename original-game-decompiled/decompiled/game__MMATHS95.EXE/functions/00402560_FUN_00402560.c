
/* ==== FUN_00402560 @ 00402560 ==== 
 * signature: undefined __stdcall FUN_00402560(char * param_1, undefined4 * param_2)
 * body: 00402560-0040259b
 */

void FUN_00402560(char *param_1,undefined4 *param_2)

{
  if (*param_1 != '\0') {
    FUN_00476c80((undefined *)*param_2,param_2[1]);
    return;
  }
  FUN_00401750((undefined *)*param_2);
  if (DAT_00512ab0 != '\0') {
    FUN_00402530(param_2[1]);
  }
  return;
}


