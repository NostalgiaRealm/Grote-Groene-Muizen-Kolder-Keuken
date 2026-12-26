
/* ==== FUN_004cacc0 @ 004cacc0 ==== 
 * signature: undefined4 __stdcall FUN_004cacc0(int * param_1, short param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6)
 * body: 004cacc0-004cad30
 */

undefined4
FUN_004cacc0(int *param_1,short param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6)

{
  code *pcVar1;
  undefined4 local_4;
  
  if (*param_1 == 0x756d69) {
    if (param_2 == 1) {
      pcVar1 = FUN_004cb370;
    }
    else {
      pcVar1 = FUN_004cb410;
    }
  }
  else if (*param_1 == 0x776d69) {
    pcVar1 = FUN_004cad90;
    if (param_2 != 1) {
      pcVar1 = FUN_004caf40;
    }
  }
  else {
    pcVar1 = (code *)0x0;
    local_4 = 0;
  }
  if (pcVar1 != (code *)0x0) {
    local_4 = (*pcVar1)(param_4,param_6,param_5,(short)param_1[1]);
  }
  return local_4;
}


