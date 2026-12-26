
/* ==== FUN_0042b2a0 @ 0042b2a0 ==== 
 * signature: undefined __stdcall FUN_0042b2a0(int param_1, undefined1 * param_2, int param_3, short param_4)
 * body: 0042b2a0-0042b518
 */

void FUN_0042b2a0(int param_1,undefined1 *param_2,int param_3,short param_4)

{
  int iVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  uint3 uVar5;
  bool bVar6;
  uint uVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar8;
  undefined3 extraout_var_01;
  ushort uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  ushort *puVar12;
  byte bVar13;
  byte bStack_3;
  byte bStack_2;
  
  uVar2 = param_4 - 1;
  bStack_2 = *(byte *)(*(int *)*DAT_005145d0 + 2);
  iVar1 = param_3 + 8 + (short)uVar2 * 8;
  FUN_0042b1d0(param_2 + (short)uVar2 * 0x2a,0x2a);
  uVar9 = (*(ushort *)(iVar1 + 2) >> 8) + 4;
  if (0xfe < uVar9) {
    uVar9 = 0xff;
  }
  bVar13 = (byte)(uVar9 >> 3) & 0x1f;
  uVar7 = (*(ushort *)(iVar1 + 4) >> 8) + 4;
  if (0xfe < uVar7) {
    uVar7 = 0xff;
  }
  bVar3 = (byte)(uVar7 >> 3);
  uVar7 = (*(ushort *)(iVar1 + 6) >> 8) + 4;
  if (0xfe < uVar7) {
    uVar7 = 0xff;
  }
  bVar4 = (byte)(uVar7 >> 3);
  bVar6 = FUN_0042b200(param_1,bVar13,bVar3 & 0x1f,bVar4 & 0x1f,(char)uVar2);
  if (CONCAT31(extraout_var,bVar6) != 0) {
    FUN_0042b250(param_2 + (short)uVar2 * 0x2a,bVar13,bVar3 & 0x1f,bVar4 & 0x1f,(char)uVar2);
  }
  FUN_0042b1d0(param_2,0x2a);
  uVar9 = (*(ushort *)(param_3 + 10) >> 8) + 4;
  if (0xfe < uVar9) {
    uVar9 = 0xff;
  }
  bVar13 = (byte)(uVar9 >> 3) & 0x1f;
  uVar7 = (*(ushort *)(param_3 + 0xc) >> 8) + 4;
  if (0xfe < uVar7) {
    uVar7 = 0xff;
  }
  bVar3 = (byte)(uVar7 >> 3);
  uVar7 = (*(ushort *)(param_3 + 0xe) >> 8) + 4;
  if (0xfe < uVar7) {
    uVar7 = 0xff;
  }
  bVar4 = (byte)(uVar7 >> 3);
  bVar6 = FUN_0042b200(param_1,bVar13,bVar3 & 0x1f,bVar4 & 0x1f,'\0');
  if (CONCAT31(extraout_var_00,bVar6) != 0) {
    FUN_0042b250(param_2,bVar13,bVar3 & 0x1f,bVar4 & 0x1f,0);
  }
  uVar9 = 1;
  puVar12 = (ushort *)(param_3 + 0x10);
  puVar10 = param_2 + 0x2a;
  if (1 < uVar2) {
    do {
      puVar11 = puVar10;
      if (((*puVar12 & 0x4000) == 0) || ((*puVar12 & 0xff) != (ushort)bStack_2)) {
        uVar7 = (puVar12[1] >> 8) + 4;
        if (0xfe < uVar7) {
          uVar7 = 0xff;
        }
        uVar8 = (puVar12[2] >> 8) + 4;
        if (0xfe < uVar8) {
          uVar8 = 0xff;
        }
        bVar13 = (byte)(uVar8 >> 3);
        uVar8 = (puVar12[3] >> 8) + 4;
        if (0xfe < uVar8) {
          uVar8 = 0xff;
        }
        bVar3 = (byte)(uVar8 >> 3);
        FUN_0042b1d0(puVar10,0x2a);
        uVar5 = CONCAT11(bStack_2,(char)(uVar7 >> 3)) & 0xffff1f;
        bStack_3 = (byte)uVar5;
        bStack_2 = (byte)(uVar5 >> 8);
        bVar6 = FUN_0042b200(param_1,bStack_3,bVar13 & 0x1f,bVar3 & 0x1f,(char)uVar9);
        if (CONCAT31(extraout_var_01,bVar6) != 0) {
          puVar11 = puVar10 + 0x2a;
          FUN_0042b250(puVar10,bStack_3,bVar13 & 0x1f,bVar3 & 0x1f,(char)uVar9);
        }
      }
      uVar9 = uVar9 + 1;
      puVar12 = puVar12 + 4;
      puVar10 = puVar11;
    } while (uVar9 < uVar2);
  }
  return;
}


