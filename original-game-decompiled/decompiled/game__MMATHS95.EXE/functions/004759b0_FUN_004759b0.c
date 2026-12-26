
/* ==== FUN_004759b0 @ 004759b0 ==== 
 * signature: undefined __stdcall FUN_004759b0(undefined4 * param_1, uint * param_2)
 * body: 004759b0-004759d0
 */

void FUN_004759b0(undefined4 *param_1,uint *param_2)

{
  uint *puVar1;
  
  puVar1 = (uint *)*param_1;
  if ((puVar1 != (uint *)0x0) && (puVar1 != param_2)) {
    FUN_004444e0(puVar1);
    *param_1 = 0;
  }
  return;
}


