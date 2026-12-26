
/* ==== FUN_12d8_148e @ 12d8:148e ==== 
 * signature: undefined __stdcall16far FUN_12d8_148e(void)
 * body: 12d8:148e-12d8:14f9
 */

void __stdcall16far FUN_12d8_148e(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*(int *)(param_1 + 4);
  iVar2 = *(int *)(param_1 + 6);
  if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
    FUN_1080_0e30(*(undefined4 *)((int)*puVar1 + 0xe));
    FUN_1080_0e30(*(undefined4 *)((int)*puVar1 + 0x12));
    FUN_1080_0e30(*(undefined4 *)((int)*puVar1 + 10));
    FUN_1058_0a5e(*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 4) = 0;
  }
  return;
}


