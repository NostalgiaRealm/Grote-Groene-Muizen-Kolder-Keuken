
/* ==== FUN_004ab0d0 @ 004ab0d0 ==== 
 * signature: undefined __stdcall FUN_004ab0d0(undefined4 param_1)
 * body: 004ab0d0-004ab103
 */

void FUN_004ab0d0(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  
  iVar2 = FUN_004010c0(param_1);
  uVar1 = FUN_004016d0((ushort *)(iVar2 + 0x1e));
  if ((char)uVar1 != '\0') {
    *(byte *)(iVar2 + 0xf) = *(byte *)(iVar2 + 0xf) | 1;
  }
  if ((*(byte *)(iVar2 + 0xf) & 1) != 0) {
    FUN_004c6470((short *)(iVar2 + 0x1e),(undefined2 *)(iVar2 + 0x2e));
  }
  return;
}


