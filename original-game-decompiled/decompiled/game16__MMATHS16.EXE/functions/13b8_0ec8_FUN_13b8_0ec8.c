
/* ==== FUN_13b8_0ec8 @ 13b8:0ec8 ==== 
 * signature: undefined __stdcall16far FUN_13b8_0ec8(void)
 * body: 13b8:0ec8-13b8:0f18
 */

void __stdcall16far FUN_13b8_0ec8(int param_1,undefined2 param_2)

{
  if ((*(byte *)((int)(undefined2 *)&DAT_1610_1456 +
                (int)*(undefined4 *)(param_1 + 0x10) + *(int *)(param_1 + 0x18) * 0xc) & 0x10) != 0)
  {
    *(uint *)(param_1 + 4) = (uint)(*(long *)(param_1 + 4) != 0);
    *(undefined2 *)(param_1 + 6) = 0;
    FUN_13b8_0a50(0,0x15,param_1,param_2);
  }
  return;
}


