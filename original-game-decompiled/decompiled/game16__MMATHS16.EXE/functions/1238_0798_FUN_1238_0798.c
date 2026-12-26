
/* ==== FUN_1238_0798 @ 1238:0798 ==== 
 * signature: undefined __stdcall16far FUN_1238_0798(void)
 * body: 1238:0798-1238:07cd
 */

void __stdcall16far FUN_1238_0798(long param_1,undefined4 param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  long lVar3;
  
  lVar3 = FUN_1010_02c0(param_2);
  uVar2 = (undefined2)((ulong)lVar3 >> 0x10);
  if ((lVar3 != 0) && (*(long *)((int)lVar3 + 0x14) = param_1, param_1 == 0)) {
    puVar1 = (uint *)((int)lVar3 + 0xc);
    *puVar1 = *puVar1 & 0xfeeb;
  }
  return;
}


