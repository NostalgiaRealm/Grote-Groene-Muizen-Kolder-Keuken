
/* ==== FUN_14c0_0052 @ 14c0:0052 ==== 
 * signature: undefined __stdcall16far FUN_14c0_0052(void)
 * body: 14c0:0052-14c0:0099
 */

void __stdcall16far FUN_14c0_0052(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  
  param_1 = (undefined4 *)*param_1;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined4 *)param_1;
  *param_1 = 0x14;
  puVar1[1] = 0x14;
  puVar1[2] = 0;
  puVar1[3] = 0x180007;
  *(undefined2 *)(puVar1 + 4) = 0x32;
  *(undefined1 *)((int)puVar1 + 0x12) = 0;
  *(undefined1 *)((int)puVar1 + 0x13) = 0;
  return;
}


