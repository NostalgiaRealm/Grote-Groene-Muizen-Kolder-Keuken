
/* ==== FUN_00494550 @ 00494550 ==== 
 * signature: undefined __stdcall FUN_00494550(int param_1, uint param_2)
 * body: 00494550-004945c9
 */

void FUN_00494550(int param_1,uint param_2)

{
  if (*(char *)(param_1 + 0x6e) != '\0') {
    if (param_1 == DAT_005196d4) {
      if (DAT_005196d8 != DAT_005196d4) {
        FUN_00494260(param_1);
        FUN_0044aac0(DAT_005196d8,DAT_005196d4,1);
      }
      DAT_005196d4 = 0;
      DAT_005196d8 = 0;
      return;
    }
    SendMessageA(*(HWND *)(**(int **)(param_1 + 0x82) + 0x10),0xa1,2,
                 param_2 << 0x10 | param_2 >> 0x10);
  }
  return;
}


