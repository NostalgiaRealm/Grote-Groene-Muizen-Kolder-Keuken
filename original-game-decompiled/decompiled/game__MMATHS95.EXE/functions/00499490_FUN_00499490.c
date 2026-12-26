
/* ==== FUN_00499490 @ 00499490 ==== 
 * signature: undefined __stdcall FUN_00499490(int * param_1)
 * body: 00499490-00499519
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00499490(int *param_1)

{
  int iVar1;
  byte bVar2;
  
  iVar1 = *param_1;
  *(short *)(iVar1 + 0x12) = DAT_00512686 - _DAT_00512682;
  *(short *)(iVar1 + 0x10) = DAT_00512684 - DAT_00512680;
  *(short *)(iVar1 + 0xe) = _DAT_00512682 + *(short *)(iVar1 + 0x12) / 2;
  *(short *)(iVar1 + 0xc) = DAT_00512680 + *(short *)(iVar1 + 0x10) / 2;
  bVar2 = DAT_00511582;
  *(byte *)(iVar1 + 1) = DAT_00511582;
  if (DAT_00511584 == 2) {
    *(byte *)(iVar1 + 1) = bVar2 | 0x40;
  }
  *(byte *)(iVar1 + 0x16) = *(byte *)(iVar1 + 0x16) & 0xf0 | DAT_00512516;
  *(undefined1 *)(iVar1 + 10) = 0xff;
  *(undefined1 *)(iVar1 + 0xb) = 0;
  return;
}


