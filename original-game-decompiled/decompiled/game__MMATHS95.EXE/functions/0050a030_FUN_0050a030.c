
/* ==== FUN_0050a030 @ 0050a030 ==== 
 * signature: int __stdcall FUN_0050a030(int param_1, int param_2)
 * body: 0050a030-0050a2b5
 */

int FUN_0050a030(int param_1,int param_2)

{
  uint *puVar1;
  ushort *puVar2;
  int *piVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  ushort uVar11;
  uint uVar10;
  byte bVar12;
  short sVar13;
  uint uVar14;
  byte *pbVar15;
  ushort local_16;
  ushort uStack_12;
  ushort uStack_10;
  uint local_4;
  
  uStack_12 = 0;
  puVar2 = (ushort *)(param_1 + 0x151c + (uint)*(ushort *)(param_1 + 0x772) * 0x16);
  uVar11 = (ushort)((uint)*(ushort *)(param_1 + 0x772) * 0xb >> 0x10);
  uVar9 = *(ushort *)(param_1 + 0x770) / puVar2[3];
  uStack_10 = *(ushort *)(param_1 + 0x77a);
  do {
    if (uStack_10 == 0) {
      if (uStack_12 == 0) {
        return CONCAT22(uVar11,1);
      }
      *(uint *)(param_2 + 8) = (uint)(ushort)(*puVar2 * puVar2[3] * uStack_12);
      return (uint)uVar11 << 0x10;
    }
    uStack_10 = uStack_10 - 1;
    uVar7 = (uint)uStack_10;
    piVar3 = (int *)(uVar7 * 0xaa + 0x77c + param_1);
    if (*piVar3 == 1) {
      local_16 = 0;
      uVar10 = CONCAT22((short)(uVar7 * 0xaa >> 0x10),uVar9);
      uVar11 = uVar9;
      if (piVar3[1] == 0) {
        uVar10 = param_2 + uVar7 * 4;
        *(undefined4 *)(uVar10 + 0x34) = 0;
        *(undefined4 *)(uVar10 + 0x54) = 0;
      }
      while (uVar11 != 0) {
        iVar5 = piVar3[1];
        uVar10 = 0;
        if (iVar5 == 0) break;
        puVar1 = (uint *)(piVar3 + 0x26);
        bVar12 = (char)*(undefined4 *)(iVar5 + 0x34) - (char)puVar2[1];
        if ((char)bVar12 < '\x01') {
          uVar14 = (uint)(uVar11 >> (-bVar12 & 0x1f));
        }
        else {
          uVar14 = (uint)uVar11 << (bVar12 & 0x1f);
        }
        uVar4 = *puVar2;
        local_4 = (uint)puVar2[3];
        uVar8 = (uint)local_16;
        iVar6 = *(int *)(param_2 + 4);
        *(int *)(param_2 + 0x34 + uVar7 * 4) = iVar5;
        *(undefined4 *)(param_2 + uVar7 * 4 + 0x54) = 1;
        uVar10 = *puVar1;
        if (uVar14 <= *puVar1) {
          uVar10 = uVar14;
        }
        if ((char)bVar12 < '\0') {
          sVar13 = (short)uVar10 << (-bVar12 & 0x1f);
        }
        else {
          sVar13 = (short)(uVar10 >> (bVar12 & 0x1f));
        }
        local_16 = local_16 + sVar13;
        uVar11 = uVar11 - sVar13;
        if (uStack_12 < local_16) {
          if ((char)bVar12 < '\x01') {
            pbVar15 = (byte *)((uint)local_16 - (uint)uStack_12 >> (-bVar12 & 0x1f));
            uStack_12 = local_16;
          }
          else {
            pbVar15 = (byte *)((uint)local_16 - (uint)uStack_12 << (bVar12 & 0x1f));
            uStack_12 = local_16;
          }
        }
        else {
          pbVar15 = (byte *)0x0;
        }
        FUN_0050db90(puVar1,iVar5,(ushort *)(uVar4 * local_4 * uVar8 + iVar6),
                     CONCAT22((short)((uint)pbVar15 >> 0x10),*(undefined2 *)(param_1 + 0x772)),
                     (ushort)*(undefined4 *)((int)piVar3 + 0xa6),(byte *)(uVar10 - (int)pbVar15),
                     pbVar15,param_1 + 0x155e);
        piVar3[0x27] = piVar3[0x27] + uVar10;
        uVar10 = *puVar1 - uVar10;
        *puVar1 = uVar10;
        if (uVar10 == 0) {
          uVar10 = FUN_0050a3e0(param_1,uStack_10);
        }
      }
    }
    else {
      uVar10 = param_2 + uVar7 * 4;
      *(undefined4 *)(uVar10 + 0x34) = 0;
      *(undefined4 *)(uVar10 + 0x54) = 0;
    }
    uVar11 = (ushort)(uVar10 >> 0x10);
  } while( true );
}


