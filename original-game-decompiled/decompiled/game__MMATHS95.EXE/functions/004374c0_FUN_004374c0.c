
/* ==== FUN_004374c0 @ 004374c0 ==== 
 * signature: short __stdcall FUN_004374c0(int param_1, int param_2, undefined4 * param_3)
 * body: 004374c0-00437649
 */

short FUN_004374c0(int param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
  short local_e;
  int local_c;
  uint local_8;
  uint local_4;
  
  iVar3 = 0;
  puVar5 = (uint *)0x0;
  puVar6 = (uint *)0x0;
  local_e = FUN_00412e20(param_1,param_2);
  if (local_e == 0) {
    local_e = FUN_00412e70(param_1,(char *)&local_8);
    FUN_00421b50(&local_8,&DAT_0051988c,8,8);
    if ((local_e == 0) && (puVar5 = (uint *)FUN_00410fa0(local_8,1), puVar5 != (uint *)0x0)) {
      FUN_00401360(puVar5);
      local_e = FUN_00412e70(param_1,(char *)*puVar5);
      FUN_0042b110((undefined4 *)*puVar5);
      FUN_00421b50((undefined4 *)(*puVar5 + 0x1c),&DAT_0051988c,8,local_8 - 0x1c);
      FUN_00401390(puVar5);
      if ((local_e == 0) && (puVar6 = (uint *)FUN_00410fa0(local_4,1), puVar6 != (uint *)0x0)) {
        FUN_00401360(puVar6);
        local_e = FUN_00412e70(param_1,(char *)*puVar6);
        FUN_0042b130((undefined4 *)*puVar6);
        local_c = *(int *)(*puVar5 + 8);
        if (0 < local_c) {
          do {
            iVar3 = iVar3 + 8;
            puVar4 = (undefined4 *)(*(int *)(*puVar5 + 0x14 + iVar3) + *puVar6);
            uVar2 = FUN_00421bc0(*puVar4);
            *puVar4 = uVar2;
            local_c = local_c + -1;
          } while (local_c != 0);
        }
        FUN_00401390(puVar6);
        if ((local_e == 0) && (local_e = FUN_00437060(param_1), local_e == 0)) {
          uVar1 = *puVar5;
          *(uint **)(uVar1 + 0x14) = puVar6;
          *(code **)(uVar1 + 0x18) = FUN_00414990;
          *param_3 = puVar5;
          return 0;
        }
      }
    }
  }
  FUN_0040eb00(puVar5);
  FUN_0040eb00(puVar6);
  return local_e;
}


