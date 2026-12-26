
/* ==== FUN_13e8_0602 @ 13e8:0602 ==== 
 * signature: undefined __stdcall16far FUN_13e8_0602(void)
 * body: 13e8:0602-13e8:0632
 */

void __stdcall16far FUN_13e8_0602(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  *(undefined4 *)(iVar1 + 0x18) = DAT_1608_913e;
  *(undefined4 *)(iVar1 + 0x1c) = DAT_1608_9142;
  *(undefined4 *)(iVar1 + 0x20) = 0xe;
  *(undefined2 *)(iVar1 + 0x24) = 0;
  return;
}


