
/* ==== FUN_004866b0 @ 004866b0 ==== 
 * signature: uint * __stdcall FUN_004866b0(undefined4 * param_1)
 * body: 004866b0-004866e1
 */

uint * FUN_004866b0(undefined4 *param_1)

{
  uint uVar1;
  uint *puVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return (uint *)0x0;
  }
  uVar1 = param_1[8];
  if (uVar1 == 0) {
    uVar1 = FUN_004392d0(*(short *)((int)param_1 + 0xe));
  }
  puVar2 = FUN_00486300(param_1,(byte *)(param_1 + (uVar1 & 0xffff) + 10));
  return puVar2;
}


