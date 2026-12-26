
/* ==== FUN_004578e0 @ 004578e0 ==== 
 * signature: undefined4 __stdcall FUN_004578e0(int * param_1)
 * body: 004578e0-00457aea
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_004578e0(int *param_1)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  undefined1 uVar9;
  bool bVar10;
  int local_248;
  undefined1 local_244 [16];
  undefined4 local_234;
  uint *local_230;
  undefined4 local_228;
  uint *local_224;
  byte local_220 [264];
  int local_118 [70];
  
  uVar9 = 0;
  iVar1 = *param_1;
  if (*(int *)(iVar1 + 0x18) == -1) {
    uVar5 = *(undefined4 *)(DAT_005125f0 + 0x72);
    *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(DAT_005125f0 + 0x6e);
    *(undefined4 *)(iVar1 + 0x38) = uVar5;
    piVar3 = FUN_00457830(param_1);
    return CONCAT31((int3)((uint)piVar3 >> 8),1);
  }
  FUN_00457700(param_1);
  FUN_00427d00((byte *)**(undefined4 **)(*param_1 + 0x20),local_220);
  puVar4 = FUN_00432a10(local_220,local_118,0);
  if ((puVar4 == (undefined4 *)0x0) &&
     (uVar5 = FUN_00435020(local_118,local_220,2,0x1a,'\0',1), (char)uVar5 == '\0')) {
    FUN_004ec8e0(0x166,2,0,local_220);
    FUN_004e8e60(*(int *)(*param_1 + 0x14));
  }
  else {
    puVar7 = FUN_00457430();
    if (puVar7 != (uint *)0x0) {
      local_234 = 0;
      local_230 = puVar7;
      FUN_00426100((int)local_244);
      FUN_0042cd10();
      iVar1 = _DAT_00512b98;
      local_248 = _DAT_00512b98;
      uVar6 = 0x200002;
      if (puVar4 != (undefined4 *)0x0) {
        uVar6 = 0x240002;
      }
      FUN_00430750(local_118,uVar6,(int)puVar4);
      sVar2 = DAT_005125be;
      bVar10 = DAT_005125be == 0;
      DAT_005125be = 0;
      _DAT_00512b98 = iVar1;
      if (bVar10) {
        local_248 = *(int *)(DAT_005125d4 + 8);
        *(undefined4 *)(DAT_005125d4 + 8) = 0;
      }
      else {
        FUN_004ec8e0(0x166,3,sVar2,local_220);
      }
      *(undefined4 *)(DAT_005125f0 + 0x66) = 0;
      FUN_0042fe10(DAT_005125b4);
      DAT_005125b4 = (uint *)0x0;
      DAT_005125d4 = 0;
      *(int **)(DAT_005125f0 + 0x6a) = param_1;
      *(undefined4 *)(DAT_005125f0 + 0x7a) = local_228;
      iVar1 = *param_1;
      uVar5 = *(undefined4 *)(DAT_005125f0 + 0x72);
      *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(DAT_005125f0 + 0x6e);
      *(undefined4 *)(iVar1 + 0x38) = uVar5;
      if (*(int **)(DAT_005125f0 + 0x5e) != (int *)0x0) {
        uVar9 = (undefined1)((*(uint *)(**(int **)(DAT_005125f0 + 0x5e) + 0xc) & 0x40) >> 6);
      }
      FUN_00426170((int)local_244);
      DAT_005125b4 = local_224;
      DAT_005125d4 = *local_224;
      if (sVar2 == 0) {
        puVar8 = FUN_00464620(local_248,uVar9);
        iVar1 = *param_1;
        *(uint **)(iVar1 + 0x18) = puVar7;
        *(uint **)(iVar1 + 0x1c) = puVar8;
        *(undefined1 *)(iVar1 + 0x48) = 1;
        piVar3 = FUN_00457830(param_1);
        return CONCAT31((int3)((uint)piVar3 >> 8),1);
      }
    }
  }
  uVar6 = FUN_00457700(param_1);
  return uVar6 & 0xffffff00;
}


