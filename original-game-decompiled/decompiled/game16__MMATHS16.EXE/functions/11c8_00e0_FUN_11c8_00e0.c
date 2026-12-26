
/* ==== FUN_11c8_00e0 @ 11c8:00e0 ==== 
 * signature: undefined __stdcall16far FUN_11c8_00e0(void)
 * body: 11c8:00e0-11c8:00fe
 */

void __stdcall16far FUN_11c8_00e0(int param_1,int param_2)

{
  if (param_2 != 0 || param_1 != 0) {
    *(byte *)(param_1 + 7) = *(byte *)(param_1 + 7) | 0x40;
  }
  return;
}


