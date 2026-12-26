
/* ==== FUN_0044ad80 @ 0044ad80 ==== 
 * signature: undefined __stdcall FUN_0044ad80(int param_1)
 * body: 0044ad80-0044b20d
 */

void FUN_0044ad80(int param_1)

{
  int *piVar1;
  bool bVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  short sVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  short local_c;
  short local_a;
  short local_6;
  
  piVar1 = (int *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0044abc0(param_1);
    return;
  }
  local_6 = 0;
  do {
    *(short *)(param_1 + 0x46) = *(short *)(param_1 + 0x46) + (ushort)*(byte *)(param_1 + 0x12);
    sVar3 = (ushort)*(byte *)(param_1 + 0x12) + *(short *)(param_1 + 0x48);
    *(short *)(param_1 + 0x48) = sVar3;
    sVar6 = *(short *)(param_1 + 0x46);
    bVar2 = true;
    sVar4 = sVar6 - *(short *)(param_1 + 0x4e);
    sVar5 = sVar3 - *(short *)(param_1 + 0x50);
    switch(*(undefined1 *)(param_1 + 0x10)) {
    case 0x27:
      sVar6 = (short)*(undefined4 *)(param_1 + 0x34) - sVar3;
      local_c = *(short *)(param_1 + 0x30);
      do {
        sVar4 = sVar6;
        iVar9 = (int)sVar4;
        sVar6 = *(short *)(param_1 + 0x4c);
        sVar3 = local_c - *(short *)(param_1 + 0x4a);
        FUN_00426b40(param_1,(int)sVar3,iVar9,(int)*(short *)(param_1 + 0x4a),(int)sVar5,(int)sVar3,
                     iVar9,0xcc0020);
        if ((int)local_c <= *piVar1) break;
        sVar6 = sVar4 + sVar6;
        local_c = sVar3;
      } while (iVar9 < *(int *)(param_1 + 0x34));
      bVar2 = true;
      if (*(int *)(param_1 + 0x2c) < (int)sVar4) {
LAB_0044b1c9:
        bVar2 = false;
      }
      break;
    case 0x28:
      local_c = *(short *)piVar1;
      sVar6 = (short)*(undefined4 *)(param_1 + 0x34) - sVar3;
      do {
        local_a = sVar6;
        iVar8 = (int)local_a;
        sVar6 = *(short *)(param_1 + 0x4a);
        sVar3 = *(short *)(param_1 + 0x4c);
        iVar9 = (int)local_c;
        FUN_00426b40(param_1,iVar9,iVar8,(int)sVar6,(int)sVar5,iVar9,iVar8,0xcc0020);
        if (*(int *)(param_1 + 0x30) <= iVar9) break;
        local_c = local_c + sVar6;
        sVar6 = local_a + sVar3;
      } while (iVar8 < *(int *)(param_1 + 0x34));
      bVar2 = true;
      if (*(int *)(param_1 + 0x2c) < (int)local_a) goto LAB_0044b1c9;
      break;
    case 0x29:
      local_a = *(short *)(param_1 + 0x2c);
      sVar6 = (short)*piVar1 + sVar6;
      do {
        sVar3 = sVar6;
        iVar9 = (int)local_a;
        sVar6 = sVar3 - *(short *)(param_1 + 0x4a);
        local_a = local_a + *(short *)(param_1 + 0x4c);
        FUN_00426b40(param_1,(int)sVar6,iVar9,(int)sVar4,(int)*(short *)(param_1 + 0x4c),(int)sVar6,
                     iVar9,0xcc0020);
        if ((int)sVar3 <= *piVar1) break;
      } while (iVar9 < *(int *)(param_1 + 0x34));
      bVar2 = true;
      if ((int)sVar3 < *(int *)(param_1 + 0x30)) goto LAB_0044b1c9;
      break;
    case 0x2a:
      sVar3 = *(short *)(param_1 + 0x34);
      sVar6 = (short)*piVar1 + sVar6;
      do {
        sVar7 = sVar6;
        sVar6 = sVar7 - *(short *)(param_1 + 0x4a);
        sVar5 = sVar3 - *(short *)(param_1 + 0x4c);
        FUN_00426b40(param_1,(int)sVar6,(int)sVar5,(int)sVar4,(int)*(short *)(param_1 + 0x4c),
                     (int)sVar6,(int)sVar5,0xcc0020);
        if ((int)sVar7 <= *piVar1) break;
        iVar9 = (int)sVar3;
        sVar3 = sVar5;
      } while (*(int *)(param_1 + 0x2c) < iVar9);
      bVar2 = true;
      if ((int)sVar7 < *(int *)(param_1 + 0x30)) goto LAB_0044b1c9;
      break;
    case 0x2b:
      local_a = *(short *)(param_1 + 0x2c);
      sVar6 = (short)*(undefined4 *)(param_1 + 0x30) - sVar6;
      do {
        local_c = sVar6;
        iVar9 = (int)local_a;
        sVar6 = *(short *)(param_1 + 0x4a);
        iVar8 = (int)local_c;
        local_a = local_a + *(short *)(param_1 + 0x4c);
        FUN_00426b40(param_1,iVar8,iVar9,(int)sVar4,(int)*(short *)(param_1 + 0x4c),iVar8,iVar9,
                     0xcc0020);
        if (*(int *)(param_1 + 0x30) <= iVar8) break;
        sVar6 = local_c + sVar6;
      } while (iVar9 < *(int *)(param_1 + 0x34));
      bVar2 = true;
      if (*piVar1 < (int)local_c) goto LAB_0044b1c9;
      break;
    case 0x2c:
      sVar6 = (short)*(undefined4 *)(param_1 + 0x30) - sVar6;
      local_a = *(short *)(param_1 + 0x34);
      do {
        sVar5 = sVar6;
        sVar6 = *(short *)(param_1 + 0x4a);
        iVar9 = (int)sVar5;
        sVar3 = local_a - *(short *)(param_1 + 0x4c);
        FUN_00426b40(param_1,iVar9,(int)sVar3,(int)sVar4,(int)*(short *)(param_1 + 0x4c),iVar9,
                     (int)sVar3,0xcc0020);
        if (*(int *)(param_1 + 0x30) <= iVar9) break;
        iVar9 = (int)local_a;
        sVar6 = sVar5 + sVar6;
        local_a = sVar3;
      } while (*(int *)(param_1 + 0x2c) < iVar9);
      bVar2 = true;
      if (*piVar1 < (int)sVar5) goto LAB_0044b1c9;
      break;
    case 0x2d:
      sVar6 = *(short *)(param_1 + 0x30);
      sVar3 = (short)*(undefined4 *)(param_1 + 0x2c) + sVar3;
      do {
        sVar7 = sVar3;
        sVar4 = sVar6 - *(short *)(param_1 + 0x4a);
        sVar3 = sVar7 - *(short *)(param_1 + 0x4c);
        FUN_00426b40(param_1,(int)sVar4,(int)sVar3,(int)*(short *)(param_1 + 0x4a),(int)sVar5,
                     (int)sVar4,(int)sVar3,0xcc0020);
        if ((int)sVar6 <= *piVar1) break;
        sVar6 = sVar4;
      } while (*(int *)(param_1 + 0x2c) < (int)sVar7);
      bVar2 = true;
      if ((int)sVar7 < *(int *)(param_1 + 0x34)) goto LAB_0044b1c9;
      break;
    case 0x2e:
      local_c = *(short *)piVar1;
      sVar6 = (short)*(undefined4 *)(param_1 + 0x2c) + sVar3;
      do {
        sVar3 = sVar6;
        iVar9 = (int)local_c;
        sVar6 = sVar3 - *(short *)(param_1 + 0x4c);
        local_c = local_c + *(short *)(param_1 + 0x4a);
        FUN_00426b40(param_1,iVar9,(int)sVar6,(int)*(short *)(param_1 + 0x4a),(int)sVar5,iVar9,
                     (int)sVar6,0xcc0020);
        if (*(int *)(param_1 + 0x30) <= iVar9) break;
      } while (*(int *)(param_1 + 0x2c) < (int)sVar3);
      bVar2 = true;
      if ((int)sVar3 < *(int *)(param_1 + 0x34)) goto LAB_0044b1c9;
    }
    *(undefined2 *)(param_1 + 0x4e) = *(undefined2 *)(param_1 + 0x46);
    *(undefined2 *)(param_1 + 0x50) = *(undefined2 *)(param_1 + 0x48);
    if (bVar2) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      return;
    }
    local_6 = local_6 + 1;
    if (*(short *)(param_1 + 0x40) <= local_6) {
      return;
    }
  } while( true );
}


