
/* ==== FUN_12f8_0db0 @ 12f8:0db0 ==== 
 * signature: undefined __stdcall16far FUN_12f8_0db0(void)
 * body: 12f8:0db0-12f8:0dfe
 */

void __stdcall16far FUN_12f8_0db0(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int local_8;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)*(int *)((int)param_1 + 0x8c);
  local_8 = *(int *)((int)param_1 + 0x8e);
  if (local_8 != 0 || puVar4 != (undefined4 *)0x0) {
    do {
      piVar3 = (int *)*puVar4;
      puVar1 = (undefined4 *)*piVar3;
      iVar2 = ((int *)piVar3)[1];
      FUN_12f8_07de(puVar4,local_8);
      puVar4 = puVar1;
      local_8 = iVar2;
    } while (iVar2 != 0 || puVar1 != (undefined4 *)0x0);
  }
  return;
}


