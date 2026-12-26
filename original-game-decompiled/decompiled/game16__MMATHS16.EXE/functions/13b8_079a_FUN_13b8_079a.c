
/* ==== FUN_13b8_079a @ 13b8:079a ==== 
 * signature: undefined __stdcall16far FUN_13b8_079a(void)
 * body: 13b8:079a-13b8:07d9
 */

void __stdcall16far FUN_13b8_079a(undefined4 *param_1,undefined2 param_2)

{
  if (((*(byte *)((int)*param_1 + 1) & 0x40) != 0) ||
     ((*(byte *)((int)(undefined2 *)&DAT_1610_1454 +
                (int)param_1[4] + *(int *)(param_1 + 6) * 0xc + 1) & 0x80) != 0)) {
    FUN_13b8_05ba(param_1,param_2);
  }
  return;
}


