
/* ==== FUN_00474760 @ 00474760 ==== 
 * signature: undefined4 __stdcall FUN_00474760(int param_1)
 * body: 00474760-0047477f
 */

undefined4 FUN_00474760(int param_1)

{
  FUN_00401d90((undefined2 *)(param_1 + 4),0,0,0,0);
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 0x80;
  return 0;
}


