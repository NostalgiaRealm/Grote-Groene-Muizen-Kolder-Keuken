
/* ==== FUN_12a0_087c @ 12a0:087c ==== 
 * signature: undefined __stdcall16far FUN_12a0_087c(void)
 * body: 12a0:087c-12a0:08f7
 */

undefined2 __stdcall16far FUN_12a0_087c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)FUN_1130_05c4(0x40c);
  if (puVar4 != (undefined4 *)0x0) {
    *(undefined2 *)*puVar4 = 0;
    *(undefined2 *)((int)*puVar4 + 2) = 0;
    *(undefined2 *)((int)*puVar4 + 4) = 0x300;
    *(undefined2 *)((int)*puVar4 + 6) = 0x100;
  }
  uVar3 = (undefined2)((ulong)*DAT_1610_00cc >> 0x10);
  iVar2 = (int)*DAT_1610_00cc;
  iVar1 = (param_1 + -1) * 4;
  *(undefined2 *)(iVar1 + iVar2) = (undefined4 *)puVar4;
  *(undefined2 *)(iVar1 + iVar2 + 2) = (int)((ulong)puVar4 >> 0x10);
  if (puVar4 != (undefined4 *)0x0) {
    return 1;
  }
  return 0;
}


