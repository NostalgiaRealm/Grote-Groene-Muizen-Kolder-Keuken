
/* ==== FUN_004b85d0 @ 004b85d0 ==== 
 * signature: undefined4 __stdcall FUN_004b85d0(uint * param_1, char * param_2)
 * body: 004b85d0-004b860c
 */

undefined4 FUN_004b85d0(uint *param_1,char *param_2)

{
  if (param_1 != (uint *)0x0) {
    FUN_00401360(param_1);
    FUN_004b8590((char *)*param_1,param_2);
    FUN_00401390(param_1);
    return 0;
  }
  param_2[1] = '\0';
  *param_2 = '\0';
  return 0;
}


