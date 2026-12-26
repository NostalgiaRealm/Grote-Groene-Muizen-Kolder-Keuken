
/* ==== FUN_004f2550 @ 004f2550 ==== 
 * signature: undefined __stdcall FUN_004f2550(undefined * param_1, char param_2)
 * body: 004f2550-004f25aa
 */

void FUN_004f2550(undefined *param_1,char param_2)

{
  undefined *local_4;
  
  FUN_00401700(&local_4);
  FUN_00401750(param_1);
  if (param_1 == DAT_00510478) {
    FUN_00494840((short *)(param_1 + 0x10));
    FUN_00456690(param_1);
    if (param_2 != '\0') {
      FUN_004f2480(DAT_0051047c,(uint *)(param_1 + 0x10));
    }
    FUN_004571d0((int)param_1);
  }
  FUN_00401750(local_4);
  return;
}


