
/* ==== FUN_004dd250 @ 004dd250 ==== 
 * signature: undefined __stdcall FUN_004dd250(int * param_1)
 * body: 004dd250-004dd263
 */

void FUN_004dd250(int *param_1)

{
  uint *puVar1;
  
  puVar1 = FUN_004ddea0(param_1);
  *(uint **)(*param_1 + 0x22) = puVar1;
  return;
}


