
/* ==== FUN_13b8_0766 @ 13b8:0766 ==== 
 * signature: undefined __stdcall16far FUN_13b8_0766(void)
 * body: 13b8:0766-13b8:0798
 */

void __stdcall16far FUN_13b8_0766(int param_1,undefined2 param_2)

{
  if ((*(byte *)((int)(undefined2 *)&DAT_1610_1454 +
                (int)*(undefined4 *)(param_1 + 0x10) + *(int *)(param_1 + 0x18) * 0xc + 1) & 0x80)
      == 0) {
    FUN_13b8_05ba(param_1,param_2);
  }
  return;
}


