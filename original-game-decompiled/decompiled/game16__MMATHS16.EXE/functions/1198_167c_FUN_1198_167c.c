
/* ==== FUN_1198_167c @ 1198:167c ==== 
 * signature: undefined __stdcall16far FUN_1198_167c(void)
 * body: 1198:167c-1198:1741
 */

void __stdcall16far FUN_1198_167c(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined2 unaff_SS;
  uint local_8;
  long local_6;
  
  local_8 = 0;
  iVar2 = FUN_1150_028a();
  if (iVar2 != 0) {
    puVar5 = (undefined4 *)0x4ec0;
    piVar6 = (int *)0x4ee0;
    do {
      if (*piVar6 == param_1) {
        iVar2 = FUN_11c8_0100();
        if (iVar2 != 0) {
          local_6 = 0;
          if (*(int *)((int)puVar5 + 2) != 0) {
            local_6 = FUN_11e0_0e76(*puVar5);
          }
          if (local_6 != 0) {
            iVar2 = FUN_1238_07ce(local_6);
            if (iVar2 != 0) {
              local_6 = FUN_1010_02c0(*puVar5);
              FUN_1238_0798(0,*puVar5);
            }
          }
        }
        puVar3 = (undefined4 *)FUN_1010_0024(&local_6,0);
        uVar1 = DAT_1610_20e8;
        *puVar5 = *puVar3;
        *piVar6 = 0;
      }
      puVar5 = puVar5 + 1;
      piVar6 = piVar6 + 1;
      uVar4 = FUN_1150_028a();
      local_8 = local_8 + 1;
    } while (local_8 < uVar4);
  }
  return;
}


