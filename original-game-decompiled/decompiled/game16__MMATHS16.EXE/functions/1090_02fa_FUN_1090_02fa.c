
/* ==== FUN_1090_02fa @ 1090:02fa ==== 
 * signature: undefined __stdcall16far FUN_1090_02fa(void)
 * body: 1090:02fa-1090:032d
 */

void __stdcall16far FUN_1090_02fa(long param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = (uint)((ulong)param_2 >> 0x10);
  puVar1 = (undefined2 *)param_2;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    *puVar1 = CONCAT11((char)*puVar1,(char)((uint)*puVar1 >> 8));
    bVar3 = (undefined2 *)0xfffd < puVar1;
    puVar1 = puVar1 + 1;
    uVar2 = (uVar2 >> 3 | uVar2 << 0xd) + (uint)bVar3;
    uVar2 = uVar2 * 8 | uVar2 >> 0xd;
  }
  return;
}


