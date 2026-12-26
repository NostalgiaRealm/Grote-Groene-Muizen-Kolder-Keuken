
/* ==== FUN_1540_03e6 @ 1540:03e6 ==== 
 * signature: undefined __stdcall16far FUN_1540_03e6(void)
 * body: 1540:03e6-1540:0430;1540:0432-1540:0468
 */

void __stdcall16far FUN_1540_03e6(undefined4 *param_1,char param_2,undefined4 param_3)

{
  char cVar1;
  
  if (param_2 == '\0') {
    FUN_10a8_1bf6(param_1,param_3);
  }
  else {
    cVar1 = FUN_1090_06ae((undefined4 *)param_1,param_1._2_2_);
    if (cVar1 != '\0') {
      cVar1 = FUN_10a8_1c64((undefined2)param_3,param_3._2_2_);
      if (cVar1 == '\0') {
        FUN_1500_64f4();
      }
      else {
        FUN_1558_0540(((undefined4 *)param_1)[1],(undefined2)param_3,param_3._2_2_);
        FUN_1058_0a5e(((undefined4 *)param_1)[1]);
      }
      if (*(int *)0x8804 == 0) {
        *param_1 = 0;
        return;
      }
    }
  }
  return;
}


