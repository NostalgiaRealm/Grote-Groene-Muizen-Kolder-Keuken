
/* ==== FUN_004f55d0 @ 004f55d0 ==== 
 * signature: undefined4 __stdcall FUN_004f55d0(int param_1, undefined4 * param_2)
 * body: 004f55d0-004f55fb
 */

uint FUN_004f55d0(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return param_1 & 0xffffff00;
    }
    if ((puVar1 <= param_2) && (param_2 < (undefined4 *)(puVar1[1] + (int)puVar1))) break;
    puVar1 = (undefined4 *)*puVar1;
    param_1 = (int)param_2;
  }
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}


