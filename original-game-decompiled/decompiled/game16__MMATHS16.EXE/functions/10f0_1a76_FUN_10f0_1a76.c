
/* ==== FUN_10f0_1a76 @ 10f0:1a76 ==== 
 * signature: undefined __stdcall16far FUN_10f0_1a76(void)
 * body: 10f0:1a76-10f0:1b0d
 */

void __stdcall16far FUN_10f0_1a76(int param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined2 uVar4;
  
  bVar2 = false;
  if ((0 < *(int *)(param_1 + 0x10)) || (*(char *)(param_1 + 0x12) != '\0')) {
    bVar2 = true;
  }
  puVar1 = (undefined4 *)*(undefined4 *)(param_1 + 4);
  uVar4 = (undefined2)((ulong)*(undefined4 *)puVar1 >> 0x10);
  iVar3 = (int)*(undefined4 *)puVar1;
  if (*(char *)(iVar3 + 0x16) != '\0') {
    bVar2 = true;
  }
  if (bVar2) {
    FUN_12d8_0c64(0,*(undefined2 *)(iVar3 + 0x12),*(undefined2 *)(iVar3 + 0x14),param_1,param_2);
  }
  *(undefined1 *)((int)*puVar1 + 0x16) = 0;
  *(undefined2 *)((int)*puVar1 + 2) = 0;
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  if (DAT_1610_0cb3 != '\0') {
    DAT_1610_0cb3 = '\0';
    FUN_1018_0e38(5);
  }
  return;
}


