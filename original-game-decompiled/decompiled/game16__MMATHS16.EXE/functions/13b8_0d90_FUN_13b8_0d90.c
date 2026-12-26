
/* ==== FUN_13b8_0d90 @ 13b8:0d90 ==== 
 * signature: undefined __stdcall16far FUN_13b8_0d90(void)
 * body: 13b8:0d90-13b8:0dc0
 */

void __stdcall16far FUN_13b8_0d90(int param_1,undefined2 param_2)

{
  char cVar1;
  
  cVar1 = FUN_1020_0f0a(*(undefined2 *)(param_1 + 0x18),
                        CONCAT22((int)((ulong)DAT_1610_29f8 >> 0x10),
                                 (int)(undefined2 *)&DAT_1610_145c + (int)DAT_1610_29f8));
  *(int *)(param_1 + 0x1a) = (int)cVar1;
  *(int *)(param_1 + 0x1c) = (int)cVar1 >> 0xf;
  return;
}


