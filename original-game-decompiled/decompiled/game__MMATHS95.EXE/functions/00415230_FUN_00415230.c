
/* ==== FUN_00415230 @ 00415230 ==== 
 * signature: undefined4 __stdcall FUN_00415230(int * param_1)
 * body: 00415230-00415292
 */

undefined4 FUN_00415230(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  
  *DAT_005145b8 = 0;
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 == (undefined4 *)0x0) {
    *DAT_005145b8 = 0xff93;
  }
  else {
    uVar2 = FUN_004010e0((int)puVar1);
    puVar3 = FUN_0040ac10(uVar2);
    if (puVar3 == (undefined4 *)0x0) {
      *DAT_005145b8 = 0xff94;
      *param_1 = 0;
    }
    else {
      FUN_00414aa0((undefined4 *)*puVar1,(undefined4 *)*puVar3,uVar2);
      *param_1 = (int)puVar3;
    }
  }
  return CONCAT22((short)((uint)DAT_005145b8 >> 0x10),*DAT_005145b8);
}


