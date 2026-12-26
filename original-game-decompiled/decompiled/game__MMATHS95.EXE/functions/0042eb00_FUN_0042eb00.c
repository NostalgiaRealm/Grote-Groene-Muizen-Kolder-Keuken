
/* ==== FUN_0042eb00 @ 0042eb00 ==== 
 * signature: undefined __stdcall FUN_0042eb00(char param_1, int * param_2)
 * body: 0042eb00-0042ed85
 */

void FUN_0042eb00(char param_1,int *param_2)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  short sVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  
  if (param_1 != '\0') {
    FUN_0042b130((undefined4 *)*param_2);
    FUN_00421b50((undefined4 *)(*param_2 + 0x12),s_222244442422442424242444_0051b3bc,0x4a,0x4a);
  }
  iVar5 = *param_2;
  FUN_00421b50((undefined4 *)(*(int *)(iVar5 + 0x34) + iVar5),&DAT_0051b39c,2,
               *(short *)(iVar5 + 0x32) * 2);
  iVar5 = *param_2;
  FUN_00421b50((undefined4 *)(*(int *)(iVar5 + 0x3e) + iVar5),&DAT_0051b39c,2,
               *(short *)(iVar5 + 0x3c) * 2);
  iVar5 = *param_2;
  FUN_00421b50((undefined4 *)(*(int *)(iVar5 + 0x44) + iVar5),&DAT_0051b39c,2,
               *(short *)(iVar5 + 0x42) * 2);
  iVar5 = *param_2;
  puVar9 = (undefined4 *)(*(int *)(iVar5 + 0x4a) + iVar5);
  if (param_1 != '\0') {
    FUN_00421b50(puVar9,s_22442424244224_0051b3ac,0x2a,*(short *)(iVar5 + 0x48) * 0x2a);
  }
  sVar6 = 0;
  if (0 < *(short *)(*param_2 + 0x48)) {
    do {
      iVar5 = (int)sVar6;
      sVar6 = sVar6 + 1;
      FUN_00421b50((undefined4 *)(*(int *)((int)puVar9 + iVar5 * 0x2a + 0xe) + *param_2),
                   &DAT_0051b39c,2,*(short *)((int)puVar9 + iVar5 * 0x2a + 0xc) * 2);
      FUN_00421b50((undefined4 *)(*(int *)((int)puVar9 + iVar5 * 0x2a + 0x14) + *param_2),
                   &DAT_0051b39c,2,*(short *)((int)puVar9 + iVar5 * 0x2a + 0x12) * 2);
      FUN_00421b50((undefined4 *)(*(int *)((int)puVar9 + iVar5 * 0x2a + 0x1a) + *param_2),
                   &DAT_0051b39c,2,*(short *)((int)puVar9 + iVar5 * 0x2a + 0x18) * 2);
    } while (sVar6 < *(short *)(*param_2 + 0x48));
  }
  if (param_1 == '\0') {
    FUN_00421b50(puVar9,s_22442424244224_0051b3ac,0x2a,*(short *)(*param_2 + 0x48) * 0x2a);
  }
  iVar5 = *param_2;
  puVar9 = (undefined4 *)(*(int *)(iVar5 + 0x50) + iVar5);
  iVar7 = *(int *)(iVar5 + 0x58) + iVar5;
  if (param_1 != '\0') {
    FUN_00421b50(puVar9,&DAT_0051988c,8,(int)*(short *)(iVar5 + 0x4e) << 3);
  }
  sVar6 = 0;
  if (0 < *(short *)(*param_2 + 0x4e)) {
    do {
      piVar8 = puVar9 + sVar6 * 2;
      if (*piVar8 == 9) {
        FUN_00459db0((undefined1 *)(piVar8[1] + 4 + iVar7));
      }
      if (*piVar8 == 1) {
        pbVar1 = (byte *)((undefined4 *)(iVar7 + piVar8[1]) + 1);
        uVar3 = *(undefined4 *)(iVar7 + piVar8[1]);
        uVar2 = FUN_004110d0(1,0x18,1);
        if (param_1 == '\0') {
          FUN_0047d310(pbVar1,pbVar1,(short)uVar3);
        }
        else {
          uVar3 = FUN_00421bc0(uVar3);
          FUN_00414b90(pbVar1,pbVar1,(short)uVar3);
        }
        FUN_004110d0(1,0x18,uVar2);
      }
      sVar6 = sVar6 + 1;
    } while (sVar6 < *(short *)(*param_2 + 0x4e));
  }
  if (param_1 == '\0') {
    FUN_00421b50(puVar9,&DAT_0051988c,8,(int)*(short *)(*param_2 + 0x4e) << 3);
  }
  uVar2 = 0;
  if (0 < *(int *)(*param_2 + 0x54)) {
    do {
      piVar8 = (int *)(iVar7 + uVar2);
      if (param_1 == '\0') {
        iVar5 = *piVar8;
        iVar4 = FUN_00421bc0(iVar5);
        *piVar8 = iVar4;
      }
      else {
        iVar5 = FUN_00421bc0(*piVar8);
        *piVar8 = iVar5;
      }
      uVar2 = iVar5 + 4 + uVar2;
      if ((uVar2 & 1) != 0) {
        uVar2 = uVar2 + 1;
      }
    } while ((int)uVar2 < *(int *)(*param_2 + 0x54));
  }
  if (param_1 == '\0') {
    FUN_0042b130((undefined4 *)*param_2);
    FUN_00421b50((undefined4 *)(*param_2 + 0x12),s_222244442422442424242444_0051b3bc,0x4a,0x4a);
  }
  return;
}


