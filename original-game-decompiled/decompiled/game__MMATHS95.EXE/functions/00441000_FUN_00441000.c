
/* ==== FUN_00441000 @ 00441000 ==== 
 * signature: undefined __stdcall FUN_00441000(int param_1)
 * body: 00441000-0044101d
 */

void FUN_00441000(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(param_1 + 0x648);
  puVar3 = (undefined4 *)(param_1 + 0xc78);
  for (iVar1 = 0x18c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


