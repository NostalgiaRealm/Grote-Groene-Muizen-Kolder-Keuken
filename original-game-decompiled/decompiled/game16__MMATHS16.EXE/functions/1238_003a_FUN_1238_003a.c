
/* ==== FUN_1238_003a @ 1238:003a ==== 
 * signature: undefined __stdcall16far FUN_1238_003a(void)
 * body: 1238:003a-1238:006e
 */

void __stdcall16far FUN_1238_003a(long param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  
  uVar3 = FUN_1078_0f16(0,param_2);
  uVar2 = (undefined2)((ulong)uVar3 >> 0x10);
  iVar1 = (int)uVar3;
  *(long *)(iVar1 + 4) = *(long *)(iVar1 + 4) - ((param_1 + 1U & 0xfffffffe) + 8);
  *(uint *)(iVar1 + 0xc) = *(uint *)(iVar1 + 0xc) | 1;
  return;
}


