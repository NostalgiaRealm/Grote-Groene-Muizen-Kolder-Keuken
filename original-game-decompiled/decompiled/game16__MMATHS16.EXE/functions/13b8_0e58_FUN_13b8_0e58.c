
/* ==== FUN_13b8_0e58 @ 13b8:0e58 ==== 
 * signature: undefined __stdcall16far FUN_13b8_0e58(void)
 * body: 13b8:0e58-13b8:0e8f
 */

void __stdcall16far FUN_13b8_0e58(int param_1,undefined2 param_2)

{
  if ((*(byte *)((int)(undefined2 *)&DAT_1610_1456 +
                (int)*(undefined4 *)(param_1 + 0x10) + *(int *)(param_1 + 0x18) * 0xc) & 0x88) != 0)
  {
    FUN_13b8_0a50(1,0xd,param_1,param_2);
  }
  return;
}


