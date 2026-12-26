
/* ==== FUN_10012c34 @ 10012c34 ==== 
 * signature: undefined4 __fastcall FUN_10012c34(undefined4 param_1, int param_2)
 * body: 10012c34-10012c3d
 */

undefined4 __fastcall FUN_10012c34(undefined4 param_1,int param_2)

{
  return CONCAT31((uint3)(ushort)((uint)param_2 >> 0x10) | (uint3)((uint)(param_2 << 0x18) >> 8),
                  (char)((uint)param_2 >> 0x10));
}


