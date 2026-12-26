
/* ==== FUN_10012a5c @ 10012a5c ==== 
 * signature: uint __fastcall FUN_10012a5c(undefined4 param_1, int param_2)
 * body: 10012a5c-10012a69
 */

uint __fastcall FUN_10012a5c(undefined4 param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10)
                   ,(short)param_2);
  return uVar1 >> 8 | uVar1 << 0x18;
}


