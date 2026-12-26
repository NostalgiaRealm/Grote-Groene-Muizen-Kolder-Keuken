
/* ==== FUN_004ee560 @ 004ee560 ==== 
 * signature: uint * __stdcall FUN_004ee560(void)
 * body: 004ee560-004ee630
 */

uint * FUN_004ee560(void)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  size_t _Size;
  ushort uVar4;
  int iVar5;
  short sVar6;
  byte *pbVar7;
  byte local_108 [264];
  
  iVar2 = FUN_00410d10(*(uint **)(DAT_005125f0 + 0x2c));
  uVar1 = *(short *)(DAT_005125f0 + 0x26) + 1 + iVar2;
  puVar3 = (uint *)FUN_00410fa0(uVar1,1);
  if (puVar3 != (uint *)0x0) {
    sVar6 = 1;
    iVar2 = 0;
    if (0 < *(short *)(DAT_005125f0 + 0x26)) {
      do {
        FUN_00438580(sVar6,local_108);
        if (local_108[0] == 0xff) {
          pbVar7 = local_108;
          iVar5 = -1;
          do {
            pbVar7 = pbVar7 + 1;
            if (iVar5 == 0) break;
            iVar5 = iVar5 + -1;
          } while (*pbVar7 != 0);
          uVar4 = ~(ushort)iVar5 - 1;
        }
        else {
          uVar4 = (ushort)local_108[0];
        }
        if ((short)uVar4 < 0x104) {
          uVar4 = uVar4 + 1;
        }
        _Size = (size_t)(short)uVar4;
        local_108[_Size] = 0xd;
        iVar5 = iVar2 + _Size;
        if ((int)uVar1 < iVar5) break;
        sVar6 = sVar6 + 1;
        FID_conflict__memcpy((void *)(*puVar3 + iVar2),local_108 + 1,_Size);
        iVar2 = iVar5;
      } while (sVar6 <= *(short *)(DAT_005125f0 + 0x26));
    }
    *(undefined1 *)((*puVar3 - 1) + iVar2 + 1) = 0;
    FUN_00412590(puVar3,iVar2 + 1);
  }
  return puVar3;
}


