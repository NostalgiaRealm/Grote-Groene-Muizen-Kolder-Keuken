
/* ==== FUN_004691e0 @ 004691e0 ==== 
 * signature: undefined __stdcall FUN_004691e0(undefined4 * param_1, ushort param_2, short param_3)
 * body: 004691e0-00469233
 */

void FUN_004691e0(undefined4 *param_1,ushort param_2,short param_3)

{
  uint *puVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  for (; (short)param_2 <= param_3; param_2 = param_2 + 1) {
    if ((short)param_2 < 0x40) {
      puVar1 = (uint *)((int)((short)(param_2 & 0xffe7) >> 3) + (int)param_1);
      *puVar1 = *puVar1 | 1 << ((byte)param_2 & 0x1f);
    }
  }
  return;
}


