
/* ==== FUN_004b9180 @ 004b9180 ==== 
 * signature: undefined4 __stdcall FUN_004b9180(char * param_1)
 * body: 004b9180-004b91fb
 */

undefined4 FUN_004b9180(char *param_1)

{
  if ((((param_1[0xc] == '\0') || (*(int *)(param_1 + 8) == 0xff)) &&
      (((param_1[3] == '\0' && (*param_1 == -1)) ||
       ((((param_1[3] == '\x01' && (*param_1 == DAT_0051a064)) && (param_1[1] == DAT_0051a065)) &&
        (param_1[2] == DAT_0051a066)))))) &&
     (((param_1[7] == '\0' && (param_1[4] == '\0')) ||
      ((param_1[7] == '\x01' &&
       (((param_1[4] == DAT_0051a060 && (param_1[5] == DAT_0051a061)) &&
        (param_1[6] == DAT_0051a062)))))))) {
    return 1;
  }
  return 0;
}


