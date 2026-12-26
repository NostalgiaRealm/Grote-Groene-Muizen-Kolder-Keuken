
/* ==== FUN_1090_032e @ 1090:032e ==== 
 * signature: undefined __stdcall16far FUN_1090_032e(void)
 * body: 1090:032e-1090:036b
 */

void __stdcall16far FUN_1090_032e(long param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = (uint)((ulong)param_2 >> 0x10);
  puVar2 = (undefined2 *)param_2;
  for (; param_1 != 0; param_1 = param_1 + -1) {
    uVar1 = *puVar2;
    *puVar2 = CONCAT11((char)puVar2[1],(char)((uint)puVar2[1] >> 8));
    puVar2[1] = CONCAT11((char)uVar1,(char)((uint)uVar1 >> 8));
    bVar4 = (undefined2 *)0xfffb < puVar2;
    puVar2 = puVar2 + 2;
    uVar3 = (uVar3 >> 3 | uVar3 << 0xd) + (uint)bVar4;
    uVar3 = uVar3 * 8 | uVar3 >> 0xd;
  }
  return;
}


