
/* ==== FUN_100129a0 @ 100129a0 ==== 
 * signature: undefined4 __fastcall FUN_100129a0(undefined4 param_1, int param_2)
 * body: 100129a0-100129ac
 */

undefined4 __fastcall FUN_100129a0(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}


