
/* ==== FUN_13b8_14be @ 13b8:14be ==== 
 * signature: undefined __stdcall16far FUN_13b8_14be(void)
 * body: 13b8:14be-13b8:1558;13b8:155a-13b8:1578
 */

void __stdcall16far FUN_13b8_14be(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined2 local_4;
  
  puVar1 = (undefined4 *)*(int *)(param_1 + 4);
  uVar2 = *(undefined2 *)(param_1 + 6);
  lVar3 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
  if (lVar3 == 0) {
    lVar3 = -0x7ffbf82b;
  }
  else {
    if (puVar1[2] == 0) {
      uVar4 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
      lVar3 = FUN_1450_34c2(puVar1[1],*puVar1,uVar4);
    }
    else {
      uVar4 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
      lVar3 = FUN_1450_3500(puVar1[1],*puVar1,uVar4);
    }
    if (lVar3 == -0x7ffbf830) {
      lVar3 = -0x7ffbf82b;
    }
  }
  local_4 = (undefined2)((ulong)lVar3 >> 0x10);
  *(undefined2 *)(param_1 + 0x1a) = (int)lVar3;
  *(undefined2 *)(param_1 + 0x1c) = local_4;
  return;
}


