
/* ==== FUN_100128b8 @ 100128b8 ==== 
 * signature: undefined4 __fastcall FUN_100128b8(undefined4 param_1, int param_2)
 * body: 100128b8-100128c5
 */

undefined4 __fastcall FUN_100128b8(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}


