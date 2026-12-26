
/* ==== FUN_004ed4a0 @ 004ed4a0 ==== 
 * signature: uint __stdcall FUN_004ed4a0(short param_1)
 * body: 004ed4a0-004ed4d3
 */

uint FUN_004ed4a0(short param_1)

{
  undefined4 uVar1;
  byte local_10 [16];
  
  uVar1 = FUN_00476850((undefined4 *)local_10);
  return CONCAT31((int3)((uint)uVar1 >> 8),local_10[param_1 >> 3] >> ((byte)param_1 & 7)) &
         0xffffff01;
}


