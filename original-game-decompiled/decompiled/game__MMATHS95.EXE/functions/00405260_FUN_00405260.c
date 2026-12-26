
/* ==== FUN_00405260 @ 00405260 ==== 
 * signature: undefined __stdcall FUN_00405260(short param_1)
 * body: 00405260-004052ac
 */

void FUN_00405260(short param_1)

{
  undefined4 *puVar1;
  undefined *puVar2;
  
  if (DAT_00519b54 != '\0') {
    return;
  }
  if ((short)DAT_00519b40 == param_1) {
    return;
  }
  if (0 < param_1) {
    puVar1 = (undefined4 *)FUN_00493a40(param_1);
    if (puVar1 != (undefined4 *)0x0) {
      puVar2 = (undefined *)*puVar1;
      goto LAB_00405294;
    }
    param_1 = 0;
  }
  puVar2 = &DAT_00510eae;
LAB_00405294:
  FUN_0048f5a0((int)puVar2);
  DAT_00519b44._0_2_ = 0;
  DAT_00519b40._0_2_ = param_1;
  return;
}


