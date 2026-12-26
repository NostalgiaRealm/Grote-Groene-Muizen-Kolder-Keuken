
/* ==== FUN_1348_061a @ 1348:061a ==== 
 * signature: undefined __cdecl16far FUN_1348_061a(void)
 * body: 1348:061a-1348:06da
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_1348_061a(void)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  char local_3a [40];
  undefined1 local_12 [4];
  undefined1 local_e [4];
  int local_a;
  undefined4 local_8;
  int local_4;
  
  uVar9 = CONCAT22(local_8._2_2_,(undefined2)local_8);
  local_a = 0;
  if (0 < DAT_1610_06ae) {
    local_4 = 0;
    do {
      iVar5 = *(int *)((int)_DAT_1610_06aa + local_4);
      if ((iVar5 == 0) || (iVar5 == 1)) {
        local_8 = uVar9;
        if ((iVar5 == 0) || (iVar5 == 1)) {
          FUN_1298_10b4(local_12,unaff_SS,local_e,unaff_SS,local_3a,unaff_SS,iVar5);
        }
        FUN_1078_0e9c(0x40,0x20000);
        uVar9 = GLOBALLOCK(0x1078);
        local_8 = uVar9;
        uVar8 = (undefined2)((ulong)_DAT_1610_06aa >> 0x10);
        iVar5 = (int)_DAT_1610_06aa;
        *(undefined2 *)(iVar5 + local_4 + 6) = (int)uVar9;
        *(undefined2 *)(iVar5 + local_4 + 8) = (int)((ulong)uVar9 >> 0x10);
        uVar8 = (undefined2)((ulong)_DAT_1610_06aa >> 0x10);
        pcVar7 = (char *)*(undefined2 *)((int)_DAT_1610_06aa + local_4 + 6);
        uVar8 = *(undefined2 *)((int)_DAT_1610_06aa + local_4 + 8);
        pcVar6 = local_3a;
        uVar3 = 0xffff;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          pcVar1 = pcVar6;
          pcVar6 = pcVar6 + 1;
        } while (*pcVar1 != '\0');
        uVar3 = ~uVar3;
        pcVar6 = pcVar6 + -uVar3;
        for (uVar4 = uVar3 >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
          pcVar2 = pcVar7;
          pcVar7 = pcVar7 + 2;
          pcVar1 = pcVar6;
          pcVar6 = pcVar6 + 2;
          *(undefined2 *)pcVar2 = *(undefined2 *)pcVar1;
        }
        for (uVar3 = (uint)((uVar3 & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
          pcVar2 = pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar1 = pcVar6;
          pcVar6 = pcVar6 + 1;
          *pcVar2 = *pcVar1;
        }
      }
      local_4 = local_4 + 0xc;
      local_a = local_a + 1;
    } while (local_a < DAT_1610_06ae);
  }
  return;
}


