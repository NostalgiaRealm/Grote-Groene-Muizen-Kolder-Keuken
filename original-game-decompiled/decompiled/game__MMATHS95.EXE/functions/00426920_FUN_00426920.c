
/* ==== FUN_00426920 @ 00426920 ==== 
 * signature: undefined __stdcall FUN_00426920(short param_1)
 * body: 00426920-00426956
 */

void FUN_00426920(short param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)(*DAT_0051a670 + 0x13 +
                   *(short *)(*(int *)*DAT_005125f0 + 8 + param_1 * 0x18) * 0x166);
  *pbVar1 = *pbVar1 | DAT_00512599;
  return;
}


