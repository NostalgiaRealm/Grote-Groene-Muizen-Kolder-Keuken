
/* ==== FUN_004acb60 @ 004acb60 ==== 
 * signature: short __stdcall FUN_004acb60(undefined4 * param_1, undefined2 * param_2, int * param_3, undefined4 param_4, undefined1 * param_5)
 * body: 004acb60-004acc07
 */

short FUN_004acb60(undefined4 *param_1,undefined2 *param_2,int *param_3,undefined4 param_4,
                  undefined1 *param_5)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  undefined4 local_5;
  
  uVar1 = FUN_00411670(0);
  FUN_004f4b37();
  *param_1 = 0;
  *param_5 = 0;
  *param_2 = 0;
  sVar2 = FUN_004c99a0(param_3);
  if (sVar2 == 0) {
    uVar3 = FUN_004c9650(param_1);
    sVar2 = (short)uVar3;
    if (sVar2 == -1) {
      FUN_004a14c0();
      uVar3 = FUN_004c9650(param_1);
      sVar2 = (short)uVar3;
    }
    FUN_004c99f0();
  }
  FUN_00411670(uVar1);
  return sVar2;
}


