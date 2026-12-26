
/* ==== FUN_10002610 @ 10002610 ==== 
 * signature: undefined __cdecl FUN_10002610(int param_1)
 * body: 10002610-1000266c
 */

void __cdecl FUN_10002610(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)(param_1 + 0x3c);
  puVar3 = (undefined4 *)&DAT_10018de0;
  for (iVar1 = 0x100; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  _CopyData_20(*(HWND *)(param_1 + 0x470),0,
               ((-(uint)(*(int *)(param_1 + 8) == 1) & 4) + 1 | 0xffff8ac0) * 0x10000 + 0x400,0x428,
               &DAT_10018db8);
  iVar1 = 0;
  do {
    (&DAT_10018de0)[iVar1] = (short)iVar1;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x100);
  return;
}


