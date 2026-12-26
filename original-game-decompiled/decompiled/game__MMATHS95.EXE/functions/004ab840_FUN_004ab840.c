
/* ==== FUN_004ab840 @ 004ab840 ==== 
 * signature: undefined1 __stdcall FUN_004ab840(undefined * param_1)
 * body: 004ab840-004ab87d
 */

undefined1 FUN_004ab840(undefined *param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined *local_4;
  
  uVar2 = 0;
  if (param_1 != (undefined *)0x0) {
    FUN_00401700(&local_4);
    FUN_00401750(param_1);
    uVar1 = FUN_004ab880((undefined8 *)(param_1 + 0x10));
    uVar2 = (undefined1)uVar1;
    FUN_00401750(local_4);
  }
  return uVar2;
}


