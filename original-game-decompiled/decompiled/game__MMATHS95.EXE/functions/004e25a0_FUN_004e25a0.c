
/* ==== FUN_004e25a0 @ 004e25a0 ==== 
 * signature: undefined __stdcall FUN_004e25a0(int * param_1, undefined * param_2, undefined4 param_3)
 * body: 004e25a0-004e28ab
 */

void FUN_004e25a0(int *param_1,undefined *param_2,undefined4 param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  ushort uVar4;
  ushort *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  byte *pbVar12;
  uint uVar13;
  char local_279;
  short local_278;
  undefined4 uStack_276;
  uint *local_270;
  uint *local_26c;
  undefined1 auStack_268 [2];
  undefined4 uStack_266;
  undefined2 uStack_262;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  short sStack_258;
  undefined1 auStack_256 [18];
  byte local_244 [264];
  ushort local_13c [13];
  undefined1 auStack_122 [278];
  int *piStack_c;
  
  local_26c = *(uint **)(*param_1 + 0x12);
  local_270 = *(uint **)(*param_1 + 0x16);
  uVar7 = (uint)local_13c[0];
  local_279 = '\0';
  local_278 = -1;
  uStack_276 = CONCAT22(0xff00,(ushort)uStack_276);
  do {
    do {
      cVar2 = (*(code *)param_2)(param_3,local_244,0);
      if (cVar2 == '\0') goto LAB_004e2827;
    } while (local_244[1] == '-');
    sVar11 = 0;
    FUN_004489f0((int)local_13c,local_244);
    sVar10 = 1;
    if (local_244[1] == '/') {
      local_244[1] = ' ';
      sVar10 = 2;
    }
    sVar9 = sVar10 + 1;
    bVar1 = local_244[sVar10];
    local_244[sVar10] = 0x20;
    switch(bVar1) {
    case 0x43:
      sVar10 = 0x70;
      break;
    default:
      sVar10 = 0;
      break;
    case 0x49:
      sVar10 = 0x10;
      break;
    case 0x4c:
      sVar10 = 0x50;
      break;
    case 0x4f:
      sVar10 = 0x30;
      break;
    case 0x50:
      sVar10 = 0x60;
      break;
    case 0x53:
      sVar10 = 0x20;
      break;
    case 0x56:
      sVar10 = 0x40;
      sVar11 = 2;
      goto switchD_004e26b8_caseD_9;
    }
    if (local_244[0] == 0xff) {
      pbVar12 = local_244;
      uVar7 = 0xffffffff;
      do {
        pbVar12 = pbVar12 + 1;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
      } while (*pbVar12 != 0);
      uVar7 = ~uVar7 - 1;
    }
    else {
      uVar7 = (uint)local_244[0];
    }
    for (; sVar9 <= (short)uVar7; sVar9 = sVar9 + 1) {
      switch(local_244[sVar9]) {
      case 9:
      case 0x20:
        goto switchD_004e26b8_caseD_9;
      default:
        uVar3 = 0;
        break;
      case 0x49:
        uVar3 = 4;
        break;
      case 0x4f:
        uVar3 = 3;
        break;
      case 0x50:
        uVar3 = 5;
        break;
      case 0x53:
        uVar3 = 1;
      }
      if (0xf < sVar11) {
        FUN_004ddfe0(0x46);
        return;
      }
      local_244[sVar9] = 0x20;
      iVar8 = (int)sVar11;
      sVar11 = sVar11 + 1;
      auStack_256[iVar8] = uVar3;
    }
switchD_004e26b8_caseD_9:
    uVar13 = 0;
    sVar10 = sVar10 + sVar11 + uStack_276._2_2_ + 0x100;
    uStack_276 = CONCAT22(uStack_276._2_2_ + 0x100,(ushort)uStack_276);
    local_278 = local_278 + 1;
    if (sVar9 <= (short)uVar7) {
      while (bVar1 = local_244[sVar9], bVar1 != 0x2b) {
        if ((bVar1 != 9 && bVar1 != 0x20) || (sVar9 = sVar9 + 1, (short)uVar7 < sVar9))
        goto LAB_004e275b;
      }
      uVar13 = 0x80000000;
      local_244[sVar9] = 0x20;
    }
LAB_004e275b:
    sStack_258 = sVar10;
    uVar4 = FUN_00448a40((int)local_13c);
    if ((short)uVar4 < 0) {
LAB_004e2827:
      if (DAT_005108fc != 0) {
        return;
      }
      if (local_279 == '\0') {
        return;
      }
      puVar6 = (uint *)FUN_004e1c10(*(undefined4 *)(*param_1 + 8),param_1);
      uStack_266 = 0;
      uStack_260 = 0x89;
      uStack_262 = 8;
      (**(code **)*puVar6)(1,auStack_268,0xff42,puVar6);
      if (uStack_276 == 0) {
        *(uint **)(*piStack_c + 0x1a) = puVar6;
        return;
      }
      FUN_0040eb00(puVar6);
      return;
    }
    if (uVar4 == 0x89) {
      local_279 = '\x01' - (uVar13 == 0);
    }
    else if ((uVar4 == 0x9f) && (((byte)sVar10 & 0xf0) == 0x40)) {
      *(int *)(*param_1 + 0x1e) = (int)sVar10;
    }
    puVar5 = FUN_0040ff10(local_26c,uVar4,'\x01',(ushort *)&uStack_276);
    if (puVar5 == (ushort *)0x0) {
      FUN_004ddfe0(2);
      goto LAB_004e2827;
    }
    puVar5[0] = 4;
    puVar5[1] = 0;
    *(uint *)(puVar5 + 2) = (int)local_278 | uVar13;
    cVar2 = (*(code *)param_2)(param_3,auStack_122,&uStack_25c);
    if (cVar2 == '\0') {
      FUN_004de000(0x42);
      goto LAB_004e2827;
    }
    FUN_00426fc0(local_270,&uStack_25c);
    cVar2 = FUN_004299c0();
    if (cVar2 == '\0') {
      return;
    }
  } while( true );
}


