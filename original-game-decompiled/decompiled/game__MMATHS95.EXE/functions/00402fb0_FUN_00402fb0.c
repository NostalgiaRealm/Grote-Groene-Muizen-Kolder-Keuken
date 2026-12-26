
/* ==== FUN_00402fb0 @ 00402fb0 ==== 
 * signature: undefined __stdcall FUN_00402fb0(void)
 * body: 00402fb0-00403009
 */

void FUN_00402fb0(void)

{
  int iVar1;
  
  iVar1 = DAT_005125d4;
  if ((*(byte *)(DAT_005125d4 + 0x16f8) & 1) == 0) {
    FUN_00402df0();
    if ((*(uint *)(iVar1 + 0x12d4) & 2) != 0) {
      *(uint *)(iVar1 + 0x12d4) = *(uint *)(iVar1 + 0x12d4) & 0xfffffffd;
      *(undefined1 *)(iVar1 + 0x2d) = 0;
    }
    if ((*(uint *)(iVar1 + 0x12d4) & 4) != 0) {
      *(uint *)(iVar1 + 0x12d4) = *(uint *)(iVar1 + 0x12d4) & 0xfffffffb;
    }
    if ((*(byte *)(iVar1 + 0x12d4) & 0x20) != 0) {
      FUN_00410970((undefined4 *)(iVar1 + 0x30));
    }
  }
  return;
}


