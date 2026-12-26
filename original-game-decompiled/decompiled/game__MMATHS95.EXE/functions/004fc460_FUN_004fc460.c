
/* ==== FUN_004fc460 @ 004fc460 ==== 
 * signature: undefined2 __fastcall FUN_004fc460(int param_1, byte param_2)
 * body: 004fc460-004fc47d
 */

undefined2 __fastcall FUN_004fc460(int param_1,byte param_2)

{
  *(code **)(param_1 + 8) = FUN_004fc480;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0xc) = 1;
  *(byte *)(param_1 + 0x15) = param_2 & 2;
  return 0;
}


