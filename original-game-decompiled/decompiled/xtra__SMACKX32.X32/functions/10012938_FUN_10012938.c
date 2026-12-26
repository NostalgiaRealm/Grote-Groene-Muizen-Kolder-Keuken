
/* ==== FUN_10012938 @ 10012938 ==== 
 * signature: undefined4 __fastcall FUN_10012938(undefined4 param_1, undefined4 param_2)
 * body: 10012938-10012946
 */

undefined4 __fastcall FUN_10012938(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = CONCAT31((int3)((uint)param_2 >> 8),(char)((uint)param_2 >> 8));
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(iVar1 << 0x18) >> 0x10),
                  (short)iVar1);
}


