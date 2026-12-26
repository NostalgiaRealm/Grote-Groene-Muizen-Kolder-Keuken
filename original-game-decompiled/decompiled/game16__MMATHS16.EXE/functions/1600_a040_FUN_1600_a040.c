
/* ==== FUN_1600_a040 @ 1600:a040 ==== 
 * signature: undefined __cdecl16far FUN_1600_a040(void)
 * body: 1600:a040-1600:a083
 */

void __cdecl16far FUN_1600_a040(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  iVar2 = (int)param_3;
  if ((*(char *)(iVar2 + 10) == '\x01') || (*(char *)(iVar2 + 10) == '\x02')) {
    if (*(int *)(iVar2 + 6) != 0 || (undefined4 *)*(int *)(iVar2 + 4) != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(int *)(iVar2 + 4) + 4);
      (*(code *)*puVar1)();
    }
  }
  *(char *)(iVar2 + 0xb) = *(char *)(iVar2 + 0xb) + '\x01';
  return;
}


