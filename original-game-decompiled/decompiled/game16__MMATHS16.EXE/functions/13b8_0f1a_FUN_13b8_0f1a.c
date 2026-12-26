
/* ==== FUN_13b8_0f1a @ 13b8:0f1a ==== 
 * signature: undefined __stdcall16far FUN_13b8_0f1a(void)
 * body: 13b8:0f1a-13b8:0f51
 */

void __stdcall16far FUN_13b8_0f1a(int param_1,undefined2 param_2)

{
  if ((*(byte *)((int)(undefined2 *)&DAT_1610_1456 +
                (int)*(undefined4 *)(param_1 + 0x10) + *(int *)(param_1 + 0x18) * 0xc) & 0x10) != 0)
  {
    FUN_13b8_0a50(0,0x14,param_1,param_2);
  }
  return;
}


