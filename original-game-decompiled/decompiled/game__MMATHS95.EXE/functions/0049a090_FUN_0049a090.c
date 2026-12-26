
/* ==== FUN_0049a090 @ 0049a090 ==== 
 * signature: undefined __stdcall FUN_0049a090(int * param_1)
 * body: 0049a090-0049a0f8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049a090(int *param_1)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  
  iVar1 = *param_1;
  *(short *)(iVar1 + 0x12) = DAT_00512686 - _DAT_00512682;
  *(short *)(iVar1 + 0x10) = DAT_00512684 - DAT_00512680;
  *(undefined4 *)(iVar1 + 0xc) = _DAT_00512680;
  bVar3 = DAT_00511582;
  *(byte *)(iVar1 + 1) = DAT_00511582;
  if (DAT_00511584 == 2) {
    *(byte *)(iVar1 + 1) = bVar3 | 0x40;
  }
  iVar2 = param_1[3];
  *(byte *)(iVar1 + 0x16) = *(byte *)(iVar2 + 0x27) | *(byte *)(iVar1 + 0x16) & 0xf0;
  *(undefined1 *)(iVar1 + 10) = *(undefined1 *)(iVar2 + 0x24);
  *(undefined1 *)(iVar1 + 0xb) = *(undefined1 *)(iVar2 + 0x25);
  return;
}


