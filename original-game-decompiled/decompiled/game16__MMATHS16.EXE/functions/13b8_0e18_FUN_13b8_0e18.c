
/* ==== FUN_13b8_0e18 @ 13b8:0e18 ==== 
 * signature: undefined __stdcall16far FUN_13b8_0e18(void)
 * body: 13b8:0e18-13b8:0e57
 */

void __stdcall16far FUN_13b8_0e18(int param_1,undefined2 param_2)

{
  if ((*(byte *)((int)(undefined2 *)&DAT_1610_1456 +
                (int)*(undefined4 *)(param_1 + 0x10) + *(int *)(param_1 + 0x18) * 0xc) & 0x28) != 0)
  {
    *(undefined4 *)(param_1 + 4) = 0;
    FUN_13b8_0a50(0,0x11,0,param_1,param_2);
  }
  return;
}


