
/* ==== FUN_004559e0 @ 004559e0 ==== 
 * signature: undefined __stdcall FUN_004559e0(undefined4 * param_1)
 * body: 004559e0-00455a04
 */

void FUN_004559e0(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_0040dd20((uint)puVar2);
    puVar2 = puVar1;
  }
  *param_1 = 0;
  return;
}


