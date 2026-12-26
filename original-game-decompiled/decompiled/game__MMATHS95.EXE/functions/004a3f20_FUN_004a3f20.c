
/* ==== FUN_004a3f20 @ 004a3f20 ==== 
 * signature: undefined __stdcall FUN_004a3f20(char * param_1, short * param_2)
 * body: 004a3f20-004a3f55
 */

void FUN_004a3f20(char *param_1,short *param_2)

{
  short sVar1;
  
  FUN_004a3f00(param_1);
  if ('\0' < DAT_00512516) {
    sVar1 = DAT_00512516 + -1;
    if (param_2[1] < sVar1) {
      param_2[1] = sVar1;
    }
    if (*param_2 < sVar1) {
      *param_2 = sVar1;
    }
  }
  return;
}


