
/* ==== FUN_004f3ce0 @ 004f3ce0 ==== 
 * signature: undefined4 __stdcall FUN_004f3ce0(uint * param_1, int param_2, int param_3)
 * body: 004f3ce0-004f3ea2
 */

undefined4 FUN_004f3ce0(uint *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint *puVar2;
  short extraout_AX;
  size_t sVar3;
  size_t sVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 uVar5;
  undefined2 extraout_var_02;
  undefined2 extraout_var_03;
  undefined2 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  short local_16;
  size_t local_8;
  size_t local_4;
  
  puVar2 = *(uint **)(*param_1 + 0x14);
  sVar3 = FUN_00410d10(param_1);
  sVar4 = FUN_00410d10(puVar2);
  local_8 = sVar3;
  local_4 = sVar4;
  FUN_004969a0(param_2,param_3,sVar3 + 8 + sVar4);
  uVar6 = extraout_var;
  local_16 = extraout_AX;
  if (extraout_AX == 0) {
    FUN_00421b50(&local_8,&DAT_0051988c,8,8);
    local_16 = FUN_00496b10(param_2,(char *)&local_8,8);
    uVar6 = extraout_var_00;
    if (local_16 == 0) {
      FUN_00401360(param_1);
      FUN_0042b110((undefined4 *)*param_1);
      FUN_00421b50((undefined4 *)(*param_1 + 0x1c),&DAT_0051988c,8,sVar3 - 0x1c);
      local_16 = FUN_00496b10(param_2,(char *)*param_1,sVar3);
      FUN_0042b110((undefined4 *)*param_1);
      FUN_00421b50((undefined4 *)(*param_1 + 0x1c),&DAT_0051988c,8,sVar3 - 0x1c);
      FUN_00401390(param_1);
      uVar6 = extraout_var_01;
      if (local_16 == 0) {
        FUN_00401360(puVar2);
        FUN_0042b130((undefined4 *)*puVar2);
        iVar8 = *(int *)(*param_1 + 8);
        if (0 < iVar8) {
          iVar9 = 0;
          do {
            piVar1 = (int *)(*param_1 + 0x1c + iVar9);
            iVar9 = iVar9 + 8;
            puVar7 = (undefined4 *)(*piVar1 + *puVar2);
            uVar5 = FUN_00421bc0(*puVar7);
            iVar8 = iVar8 + -1;
            *puVar7 = uVar5;
          } while (iVar8 != 0);
        }
        local_16 = FUN_00496b10(param_2,(char *)*puVar2,sVar4);
        FUN_0042b130((undefined4 *)*puVar2);
        iVar8 = *(int *)(*param_1 + 8);
        if (0 < iVar8) {
          iVar9 = 0;
          do {
            piVar1 = (int *)(*param_1 + 0x1c + iVar9);
            iVar9 = iVar9 + 8;
            puVar7 = (undefined4 *)(*piVar1 + *puVar2);
            uVar5 = FUN_00421bc0(*puVar7);
            iVar8 = iVar8 + -1;
            *puVar7 = uVar5;
          } while (iVar8 != 0);
        }
        FUN_00401390(puVar2);
        uVar6 = extraout_var_02;
        if (local_16 == 0) {
          local_16 = FUN_00437060(param_2);
          uVar6 = extraout_var_03;
        }
      }
    }
  }
  return CONCAT22(uVar6,local_16);
}


