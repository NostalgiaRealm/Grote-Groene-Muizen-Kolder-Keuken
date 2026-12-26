
/* ==== FUN_11b8_25a4 @ 11b8:25a4 ==== 
 * signature: undefined __stdcall16far FUN_11b8_25a4(void)
 * body: 11b8:25a4-11b8:2604
 */

void __stdcall16far FUN_11b8_25a4(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_a [4];
  undefined1 *local_6;
  undefined2 local_4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  *(undefined4 *)(iVar2 + 0x4b0) = DAT_1608_913e;
  *(undefined4 *)(iVar2 + 0x4b4) = DAT_1608_9142;
  local_6 = (undefined1 *)(iVar2 + 0x30);
  *(undefined2 *)(iVar2 + 0x42) = 1;
  *(undefined2 *)(iVar2 + 0x40) = 1;
  *local_6 = 0x10;
  local_4 = uVar3;
  puVar1 = (undefined4 *)FUN_1010_0000(local_a,0x7d01);
  *(undefined4 *)(iVar2 + 0x32) = *puVar1;
  *(undefined1 *)(iVar2 + 0x31) = 2;
  return;
}


