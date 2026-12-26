
/* ==== FUN_13b8_157a @ 13b8:157a ==== 
 * signature: undefined __stdcall16far FUN_13b8_157a(void)
 * body: 13b8:157a-13b8:15f8
 */

void __stdcall16far FUN_13b8_157a(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  long lVar3;
  undefined4 uVar4;
  undefined2 local_4;
  
  uVar1 = *(undefined2 *)(param_1 + 4);
  uVar2 = *(undefined2 *)(param_1 + 6);
  lVar3 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
  if (lVar3 == 0) {
    lVar3 = -0x7ffbf821;
  }
  else {
    uVar4 = FUN_1018_0dfe(0xf,*(undefined2 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x10));
    lVar3 = FUN_1450_353e(uVar1,uVar2,uVar4);
    if (lVar3 == -0x7ffbf830) {
      lVar3 = -0x7ffbf821;
    }
  }
  local_4 = (undefined2)((ulong)lVar3 >> 0x10);
  *(undefined2 *)(param_1 + 0x1a) = (int)lVar3;
  *(undefined2 *)(param_1 + 0x1c) = local_4;
  return;
}


