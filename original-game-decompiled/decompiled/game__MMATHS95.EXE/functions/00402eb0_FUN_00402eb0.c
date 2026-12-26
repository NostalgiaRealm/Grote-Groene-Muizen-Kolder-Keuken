
/* ==== FUN_00402eb0 @ 00402eb0 ==== 
 * signature: undefined4 __stdcall FUN_00402eb0(int param_1, short param_2, char param_3)
 * body: 00402eb0-00402ed9
 */

undefined4 FUN_00402eb0(int param_1,short param_2,char param_3)

{
  if (*(char *)(param_1 + 0x1457 + param_2 * 0xc) == param_3) {
    return *(undefined4 *)(param_1 + 0x144c + param_2 * 0xc);
  }
  return 0;
}


