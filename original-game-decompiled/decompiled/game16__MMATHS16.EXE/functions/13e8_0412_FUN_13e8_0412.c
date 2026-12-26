
/* ==== FUN_13e8_0412 @ 13e8:0412 ==== 
 * signature: undefined __stdcall16far FUN_13e8_0412(void)
 * body: 13e8:0412-13e8:04b7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_13e8_0412(undefined2 param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *param_2;
  iVar2 = param_2[1];
  *(int *)(iVar1 + 0x12) = DAT_1610_2a2a - DAT_1610_2a26;
  *(int *)(iVar1 + 0x10) = DAT_1610_2a28 - DAT_1610_2a24;
  *(undefined4 *)(iVar1 + 0xc) = _DAT_1610_2a24;
  *(undefined1 *)(iVar1 + 1) = DAT_1610_2e24;
  if (DAT_1610_2da4 == 2) {
    *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) | 0x40;
  }
  iVar3 = param_2[6];
  iVar4 = param_2[7];
  *(byte *)(iVar1 + 0x16) = *(byte *)(iVar1 + 0x16) & 0xf0 | *(byte *)(iVar3 + 0x27);
  *(undefined1 *)(iVar1 + 10) = *(undefined1 *)(iVar3 + 0x24);
  *(undefined1 *)(iVar1 + 0xb) = *(undefined1 *)(iVar3 + 0x25);
  return;
}


