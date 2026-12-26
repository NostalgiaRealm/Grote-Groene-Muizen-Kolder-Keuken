
/* ==== FUN_1218_0b4a @ 1218:0b4a ==== 
 * signature: undefined __stdcall16far FUN_1218_0b4a(void)
 * body: 1218:0b4a-1218:0b6c
 */

void __stdcall16far FUN_1218_0b4a(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  puVar5 = (undefined4 *)((int)param_1 + 0xc78);
  puVar4 = (undefined4 *)((int)param_1 + 0x648);
  for (iVar3 = 0x18c; iVar3 != 0; iVar3 = iVar3 + -1) {
    puVar2 = puVar5;
    puVar5 = puVar5 + 1;
    puVar1 = puVar4;
    puVar4 = puVar4 + 1;
    *puVar2 = *puVar1;
  }
  return;
}


