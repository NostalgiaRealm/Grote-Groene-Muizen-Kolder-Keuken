
/* ==== FUN_15f8_06e4 @ 15f8:06e4 ==== 
 * signature: undefined __stdcall16near FUN_15f8_06e4(void)
 * body: 15f8:06e4-15f8:071d
 */

byte FUN_15f8_06e4(undefined4 param_1,uint param_2,int param_3)

{
  return ~*(byte *)(((param_2 & 0xe0) >> 5 | param_3 * 2 + (uint)CARRY2(param_2,param_2) & 0x1c0 |
                    (param_2 & 0xe3ff) >> 10) + (int)param_1);
}


