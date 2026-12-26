
/* ==== FUN_100128b6 @ 100128b6 ==== 
 * signature: undefined4 __fastcall FUN_100128b6(undefined4 param_1, int param_2)
 * body: 100128b6-100128b7
 */

undefined4 __fastcall FUN_100128b6(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}


