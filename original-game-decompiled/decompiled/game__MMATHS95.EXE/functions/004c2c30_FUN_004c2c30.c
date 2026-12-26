
/* ==== FUN_004c2c30 @ 004c2c30 ==== 
 * signature: undefined __stdcall FUN_004c2c30(undefined4 * param_1)
 * body: 004c2c30-004c2c69
 */

void FUN_004c2c30(undefined4 *param_1)

{
  uint *puVar1;
  
  puVar1 = *(uint **)(DAT_005125f0 + 0x38);
  if (*(short *)(DAT_005125f0 + 0x3a2) != 3) {
    puVar1 = (uint *)0x0;
  }
  DAT_005125be = FUN_004c1110(param_1,0x56577463,0x400,puVar1,'\0');
  return;
}


