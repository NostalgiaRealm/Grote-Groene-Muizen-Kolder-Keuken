
/* ==== FUN_13b8_08a2 @ 13b8:08a2 ==== 
 * signature: undefined __stdcall16far FUN_13b8_08a2(void)
 * body: 13b8:08a2-13b8:08eb
 */

void __stdcall16far FUN_13b8_08a2(int param_1,undefined2 param_2)

{
  long lVar1;
  
  lVar1 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
  if ((lVar1 != 0) &&
     ((*(byte *)((int)(undefined2 *)&DAT_1610_1454 +
                (int)*(undefined4 *)(param_1 + 0x10) + *(int *)(param_1 + 0x18) * 0xc + 1) & 0x80)
      != 0)) {
    FUN_13b8_05ba(param_1,param_2);
  }
  return;
}


