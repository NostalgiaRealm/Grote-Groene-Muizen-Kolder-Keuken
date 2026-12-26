
/* ==== FUN_13a8_0b4e @ 13a8:0b4e ==== 
 * signature: undefined __stdcall16far FUN_13a8_0b4e(void)
 * body: 13a8:0b4e-13a8:0bf1
 */

void __stdcall16far FUN_13a8_0b4e(undefined4 *param_1,undefined2 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  
  *(int *)((int)*param_1 + 0x12) = DAT_1610_2a2a - DAT_1610_2a26;
  *(int *)((int)*param_1 + 0x10) = DAT_1610_2a28 - DAT_1610_2a24;
  cVar1 = FUN_1010_0518((undefined2 *)&DAT_1610_2a24,0x1610);
  if (cVar1 != '\0') {
    *(undefined2 *)((int)*param_1 + 0x12) = 0xa0;
    *(undefined2 *)((int)*param_1 + 0x10) = 1;
  }
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  *(int *)(iVar2 + 0xe) = *(int *)(iVar2 + 0x12) / 2 + DAT_1610_2a26;
  uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar2 = (int)*param_1;
  *(int *)(iVar2 + 0xc) = *(int *)(iVar2 + 0x10) / 2 + DAT_1610_2a24;
  *(undefined1 *)((int)*param_1 + 1) = DAT_1610_2e24;
  *(undefined1 *)((int)*param_1 + 10) = 0xff;
  *(undefined1 *)((int)*param_1 + 0xb) = 0;
  return;
}


