
/* ==== thunk_FUN_1000_58c0 @ 1000:53e8 ==== 
 * signature: long __cdecl16near thunk_FUN_1000_58c0(void)
 * body: 1000:53e8-1000:53ea
 * thunk to: FUN_1000_58c0
 */

/* WARNING: Removing unreachable block (ram,0x100058d1) */

long __cdecl16near thunk_FUN_1000_58c0(void)

{
  ulong uVar1;
  
  uVar1 = FUN_1000_5858();
  if (uVar1 < CONCAT22(DAT_1008_191e,DAT_1008_191c)) {
    uVar1 = uVar1 + 0x83d600;
  }
  return uVar1 - CONCAT22(DAT_1008_191e,DAT_1008_191c);
}


