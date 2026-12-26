
/* ==== FUN_00499280 @ 00499280 ==== 
 * signature: undefined __stdcall FUN_00499280(int * param_1, byte param_2)
 * body: 00499280-004992bc
 */

void FUN_00499280(int *param_1,byte param_2)

{
  undefined4 uVar1;
  byte bVar2;
  
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_004992c0(param_1);
    bVar2 = param_2 & (byte)uVar1;
    if (*(short *)*param_1 == 0) {
      FUN_004b2500(param_1,bVar2);
      return;
    }
    if (*(short *)*param_1 != 1) {
      return;
    }
    FUN_0049e280(param_1,bVar2);
  }
  return;
}


