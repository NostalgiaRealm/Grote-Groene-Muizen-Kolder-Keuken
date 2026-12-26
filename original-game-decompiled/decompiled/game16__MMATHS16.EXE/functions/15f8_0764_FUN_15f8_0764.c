
/* ==== FUN_15f8_0764 @ 15f8:0764 ==== 
 * signature: undefined __stdcall16near FUN_15f8_0764(void)
 * body: 15f8:0764-15f8:07a0
 */

undefined2 FUN_15f8_0764(undefined4 param_1,ulong param_2)

{
  uint uVar1;
  
  uVar1 = (uint)(param_2 >> 9) & 0x7c00;
  return CONCAT11((char)(uVar1 >> 8),
                  ~*(byte *)(((((uint)param_2 & 0xf83f) >> 3 | (uint)param_2 & 0xf8) >> 3 | uVar1) +
                            (int)param_1));
}


