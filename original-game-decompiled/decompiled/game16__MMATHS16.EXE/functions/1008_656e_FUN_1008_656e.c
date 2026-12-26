
/* ==== FUN_1008_656e @ 1008:656e ==== 
 * signature: undefined __cdecl16near FUN_1008_656e(void)
 * body: 1008:656e-1008:65a4
 */

void __cdecl16near FUN_1008_656e(undefined2 *param_1)

{
  if (((*(byte *)(param_1 + 5) & 0x83) != 0) && ((*(byte *)(param_1 + 5) & 8) != 0)) {
    FUN_1008_7096(param_1[3],param_1[4]);
    *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) & 0xf7;
    param_1[3] = 0;
    param_1[4] = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}


