
/* ==== FUN_004e8180 @ 004e8180 ==== 
 * signature: undefined __stdcall FUN_004e8180(int * param_1, short param_2, char param_3, undefined4 * param_4)
 * body: 004e8180-004e81ed
 */

void FUN_004e8180(int *param_1,short param_2,char param_3,undefined4 *param_4)

{
  int iVar1;
  short sVar2;
  byte local_108 [264];
  
  sVar2 = 0;
  local_108[1] = 0;
  local_108[0] = 0;
  if (*param_1 == 1) {
    FUN_00414420((undefined4 *)param_1[1],local_108);
  }
  else {
    sVar2 = (short)param_1[1];
  }
  if ((param_2 == 1) && (param_3 == '\0')) {
    iVar1 = FUN_004ef3f0(sVar2,local_108);
    if (iVar1 != 0) {
      *param_4 = 5;
      param_4[1] = iVar1;
    }
  }
  return;
}


