
/* ==== FUN_100132b0 @ 100132b0 ==== 
 * signature: undefined4 __fastcall FUN_100132b0(undefined4 param_1, int param_2)
 * body: 100132b0-100132be
 */

undefined4 __fastcall FUN_100132b0(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)((uint)param_2 >> 0x10));
}


