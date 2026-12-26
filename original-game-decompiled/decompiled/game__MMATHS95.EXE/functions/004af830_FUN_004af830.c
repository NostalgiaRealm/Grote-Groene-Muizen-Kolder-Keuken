
/* ==== FUN_004af830 @ 004af830 ==== 
 * signature: undefined __stdcall FUN_004af830(void)
 * body: 004af830-004af8e6
 */

void FUN_004af830(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  DWORD DVar6;
  uint uVar7;
  ushort uVar8;
  uint unaff_ESI;
  uint uVar9;
  
  uVar9 = unaff_ESI & 0xffff0000;
  if (*(short *)(DAT_005124ac + 1) != 0) {
    do {
      puVar5 = DAT_005124ac;
      iVar4 = (uVar9 & 0xffff) * 0xfe;
      if (*(int *)((int)DAT_005124ac + iVar4 + 0xe) != 0) {
        DVar6 = GetTickCount();
        iVar1 = *(int *)((int)puVar5 + iVar4 + 0x16);
        *(DWORD *)((int)puVar5 + iVar4 + 0x16) = DVar6;
        iVar2 = *(int *)((int)puVar5 + iVar4 + 0xe);
        iVar3 = *(int *)((int)puVar5 + iVar4 + 0x12);
        uVar7 = FUN_004af2a0(uVar9);
        uVar7 = (int)(iVar2 * (DVar6 - iVar1)) / iVar3 + (uVar7 & 0xffff);
        if ((int)uVar7 < 0) {
          *(undefined4 *)((int)puVar5 + iVar4 + 0xe) = 0;
          *(undefined4 *)((int)puVar5 + iVar4 + 0x1a) = 1;
          uVar7 = 0;
LAB_004af8b0:
          FUN_004af7e0();
        }
        else if (0xffff < (int)uVar7) {
          *(undefined4 *)((int)puVar5 + iVar4 + 0xe) = 0;
          uVar7 = 0xffff;
          goto LAB_004af8b0;
        }
        (*DAT_00512504)(*DAT_005124ac,uVar9,uVar7 << 0x10 | uVar7 & 0xffff);
      }
      uVar8 = (short)uVar9 + 1;
      uVar9 = CONCAT22((short)(uVar9 >> 0x10),uVar8);
    } while (uVar8 < *(ushort *)(DAT_005124ac + 1));
  }
  return;
}


