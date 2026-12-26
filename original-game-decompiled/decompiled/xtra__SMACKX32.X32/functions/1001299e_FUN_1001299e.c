
/* ==== FUN_1001299e @ 1001299e ==== 
 * signature: undefined4 __fastcall FUN_1001299e(undefined4 param_1, int param_2)
 * body: 1001299e-1001299f
 */

undefined4 __fastcall FUN_1001299e(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}


