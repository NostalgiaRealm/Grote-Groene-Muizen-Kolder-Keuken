
/* ==== FUN_0046e630 @ 0046e630 ==== 
 * signature: undefined __stdcall FUN_0046e630(int * param_1)
 * body: 0046e630-0046e6ab
 */

void FUN_0046e630(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (DAT_00510a78 == (uint *)0x0) {
    DAT_00510a78 = (uint *)FUN_00410fa0(0x10,1);
    if (DAT_00510a78 == (uint *)0x0) {
      return;
    }
    piVar2 = FUN_00457590((byte *)0x0,(byte *)0x0,DAT_00510a78);
    if (piVar2 == (int *)0x0) {
      FUN_0040eb00(DAT_00510a78);
      DAT_00510a78 = (uint *)0x0;
      return;
    }
    puVar1 = (undefined4 *)*DAT_00510a78;
    *puVar1 = &PTR_FUN_0051b740;
    puVar1[1] = 1;
    puVar1[2] = piVar2;
    puVar1[3] = 0;
  }
  *param_1 = 6;
  param_1[1] = (int)DAT_00510a78;
  FUN_00410bf0(param_1);
  return;
}


