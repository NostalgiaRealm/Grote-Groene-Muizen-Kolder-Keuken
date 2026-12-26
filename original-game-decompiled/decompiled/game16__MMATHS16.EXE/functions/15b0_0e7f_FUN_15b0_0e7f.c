
/* ==== FUN_15b0_0e7f @ 15b0:0e7f ==== 
 * signature: undefined __stdcall16far FUN_15b0_0e7f(void)
 * body: 15b0:0e7f-15b0:0f75
 */

void __stdcall16far FUN_15b0_0e7f(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 in_stack_0000000c;
  
  uVar3 = (undefined2)((ulong)in_stack_0000000c >> 0x10);
  iVar2 = (int)in_stack_0000000c;
  uVar1 = FUN_1018_00d4(*(undefined2 *)(iVar2 + 0xe),*(undefined2 *)(iVar2 + 4));
  FUN_1008_0172(uVar1,0,*(undefined2 *)(iVar2 + 8),*(undefined2 *)(iVar2 + 10));
  FUN_15b0_124b();
  return;
}


