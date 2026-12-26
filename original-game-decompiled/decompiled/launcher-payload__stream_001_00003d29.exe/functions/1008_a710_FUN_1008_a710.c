
/* ==== FUN_1008_a710 @ 1008:a710 ==== 
 * signature: undefined __cdecl16far FUN_1008_a710(void)
 * body: 1008:a710-1008:a8a6
 */

undefined2 __cdecl16far FUN_1008_a710(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char *pcVar4;
  int iVar5;
  
  if ((*(byte *)(DAT_1018_00f4 + 1) & 0x10) != 0) {
    iVar5 = 0;
    uVar2 = FUN_1000_0b8a();
    uVar1 = DAT_1018_00f6;
    puVar3 = (uint *)(uVar2 + DAT_1018_0a82);
    iVar5 = (iVar5 + (uint)CARRY2(uVar2,DAT_1018_0a82)) * 0x100 + DAT_1018_0a84;
    *puVar3 = DAT_1018_00f4;
    puVar3[1] = uVar1;
    DAT_1018_0509 = DAT_1018_0509 + '\x01';
  }
  if (((*(byte *)(DAT_1018_00f4 + 1) & 0x20) == 0) || ((*(byte *)(DAT_1018_00f4 + 1) & 0x10) == 0))
  {
    iVar5 = DAT_1018_00f6 + (-(uint)(0xfffd < DAT_1018_00f4) & 0x8c);
    for (pcVar4 = (char *)(DAT_1018_00f4 + 2); *pcVar4 != '\0'; pcVar4 = pcVar4 + 1) {
    }
    FUN_1008_a4ae(DAT_1018_0446,DAT_1018_0448,pcVar4 + 1,iVar5,0x7800);
    iVar5 = FUN_1008_a8a8(*(byte *)(DAT_1018_00f4 + 1) & 0xf,DAT_1018_00f4 + 2,
                          DAT_1018_00f6 + (-(uint)(0xfffd < DAT_1018_00f4) & 0x8c),DAT_1018_0446,
                          DAT_1018_0448);
    if (iVar5 == 0) {
      if ((*(byte *)(DAT_1018_00f4 + 1) & 0x10) != 0) {
        DAT_1018_0509 = DAT_1018_0509 + -1;
      }
      if ((*(byte *)(DAT_1018_00f4 + 1) & 0x40) != 0) {
        *(byte *)(DAT_1018_00f4 + 1) = *(byte *)(DAT_1018_00f4 + 1) ^ 0x60;
      }
      iVar5 = FUN_1008_a680();
      if (iVar5 != 0) {
        return 0xffff;
      }
    }
  }
  else {
    *(byte *)(DAT_1018_00f4 + 1) = *(byte *)(DAT_1018_00f4 + 1) ^ 0x60;
  }
  return 0;
}


