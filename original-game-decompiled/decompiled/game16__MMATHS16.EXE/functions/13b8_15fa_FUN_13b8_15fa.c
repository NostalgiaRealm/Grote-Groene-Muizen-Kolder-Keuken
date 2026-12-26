
/* ==== FUN_13b8_15fa @ 13b8:15fa ==== 
 * signature: undefined __stdcall16far FUN_13b8_15fa(void)
 * body: 13b8:15fa-13b8:1661
 */

void __stdcall16far FUN_13b8_15fa(int param_1,undefined2 param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined4 uVar3;
  undefined2 local_8;
  
  uVar3 = 0;
  uVar1 = *(undefined4 *)(param_1 + 4);
  lVar2 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
  if (lVar2 != 0) {
    uVar3 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    uVar3 = FUN_1450_3594(uVar1,uVar3);
  }
  local_8 = (undefined2)((ulong)uVar3 >> 0x10);
  *(undefined2 *)(param_1 + 0x1a) = (int)uVar3;
  *(undefined2 *)(param_1 + 0x1c) = local_8;
  return;
}


