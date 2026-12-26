
/* ==== FUN_13e8_019c @ 13e8:019c ==== 
 * signature: undefined __stdcall16far FUN_13e8_019c(void)
 * body: 13e8:019c-13e8:0229
 */

void __stdcall16far FUN_13e8_019c(int *param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = param_1[1];
  *(int *)(iVar1 + 0x12) = DAT_1610_2a2a - DAT_1610_2a26;
  *(int *)(iVar1 + 0x10) = DAT_1610_2a28 - DAT_1610_2a24;
  *(int *)(iVar1 + 0xe) = *(int *)(iVar1 + 0x12) / 2 + DAT_1610_2a26;
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0x10) / 2 + DAT_1610_2a24;
  *(undefined1 *)(iVar1 + 1) = DAT_1610_2e24;
  if (DAT_1610_2da4 == 2) {
    *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) | 0x40;
  }
  *(byte *)(iVar1 + 0x16) = *(byte *)(iVar1 + 0x16) & 0xf0 | DAT_1610_2e04;
  *(undefined1 *)(iVar1 + 10) = 0xff;
  *(undefined1 *)(iVar1 + 0xb) = 0;
  return;
}


