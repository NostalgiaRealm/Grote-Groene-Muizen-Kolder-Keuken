
/* ==== FUN_0043d8a0 @ 0043d8a0 ==== 
 * signature: undefined __stdcall FUN_0043d8a0(short param_1, short * param_2, POINT * param_3)
 * body: 0043d8a0-0043d8cf
 */

void FUN_0043d8a0(short param_1,short *param_2,POINT *param_3)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    DAT_0050ef68 = param_3;
    uVar1 = FUN_0043d650(param_1,param_2);
    if ((short)uVar1 != 0) {
      FUN_0043d830((short)uVar1,param_3);
    }
  }
  return;
}


