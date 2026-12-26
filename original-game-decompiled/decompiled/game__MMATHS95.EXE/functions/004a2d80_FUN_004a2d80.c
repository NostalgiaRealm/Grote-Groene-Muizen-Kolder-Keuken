
/* ==== FUN_004a2d80 @ 004a2d80 ==== 
 * signature: short __stdcall FUN_004a2d80(uint * param_1, short param_2, byte * param_3, char param_4)
 * body: 004a2d80-004a2fa9
 */

short FUN_004a2d80(uint *param_1,short param_2,byte *param_3,char param_4)

{
  int iVar1;
  short sVar2;
  char cVar3;
  byte bVar4;
  short sVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  uint uVar12;
  char *pcVar13;
  short sStack_22e;
  short local_22c;
  short sStack_226;
  uint local_224;
  byte local_220;
  char local_21f [263];
  int local_118 [70];
  
  iVar1 = *(int *)*param_1 + -4 + param_2 * 0x18;
  if (iVar1 == 0) {
    sVar5 = -1;
  }
  else if (*(char *)(iVar1 + 0x14) == '\0') {
    sVar5 = 0;
  }
  else {
    FUN_004986d0(DAT_005125d4,param_2);
    sVar2 = *(short *)(iVar1 + 0xc);
    puVar7 = *(uint **)(iVar1 + 4);
    local_224 = FUN_00429d40(param_3,(int *)0x0,1);
    if (local_224 == 0xffffffff) {
      cVar3 = FUN_0042adb0(local_118,param_3,2,0x19,1);
      if (cVar3 == '\0') {
        return -0x2b;
      }
      FUN_00427a30(local_118,&local_220);
    }
    else {
      FUN_00427d00(param_3,&local_220);
    }
    FUN_004261c0(param_1,param_2);
    if (local_220 == 0xff) {
      uVar12 = 0xffffffff;
      pcVar13 = local_21f;
      do {
        if (uVar12 == 0) break;
        uVar12 = uVar12 - 1;
        cVar3 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar3 != '\0');
      uVar12 = ~uVar12 - 1;
    }
    else {
      uVar12 = (uint)local_220;
    }
    puVar6 = (undefined4 *)FUN_00410fa0(uVar12 + 2,1);
    *(undefined4 **)(iVar1 + 4) = puVar6;
    FUN_00427d00(&local_220,(void *)*puVar6);
    *(undefined2 *)(iVar1 + 0xc) = 0;
    uVar12 = FUN_0042a520(param_1,param_2,local_224);
    sVar5 = (short)uVar12;
    if (sVar5 == 0) {
      if (sVar2 != 0) {
        FUN_00426af0(sVar2);
      }
      FUN_0040eb00(puVar7);
      sVar5 = FUN_00431210(param_1);
      if (param_4 == '\0') {
        bVar4 = FUN_00442e80(2);
        local_224 = (uint)bVar4;
      }
      FUN_0042d2d0((int)param_1);
      if (param_4 == '\0') {
        FUN_00442e80((char)local_224);
      }
      if (param_1 == DAT_005125f0) {
        puVar7 = FUN_00437f90(1);
        uVar8 = FUN_00401000(param_2,0x7fff);
        uVar9 = FUN_00401000(param_2,0x7fff);
        uVar10 = FUN_00401000(param_2,1);
        uVar11 = FUN_00401000(param_2,1);
        sStack_226 = (short)((uint)uVar9 >> 0x10);
        local_224._0_2_ = (short)uVar8;
        sStack_22e = (short)((uint)uVar11 >> 0x10);
        local_22c = (short)uVar10;
        FUN_004f3880(puVar7,(int)local_22c << 0x10 | (int)sStack_22e,
                     (int)(short)local_224 << 0x10 | (int)sStack_226);
        FUN_004383a0((int *)puVar7,DAT_00511068,DAT_0051106c);
        FUN_00438000(puVar7);
      }
    }
    else {
      FUN_0040eb00(*(uint **)(iVar1 + 4));
      *(uint **)(iVar1 + 4) = puVar7;
      *(short *)(iVar1 + 0xc) = sVar2;
    }
    FUN_0041f120(param_1,param_2);
  }
  return sVar5;
}


