
/* ==== FUN_1348_04c6 @ 1348:04c6 ==== 
 * signature: undefined __cdecl16far FUN_1348_04c6(void)
 * body: 1348:04c6-1348:0619
 */

void __cdecl16far FUN_1348_04c6(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined2 unaff_SS;
  undefined2 uVar8;
  undefined1 *puVar9;
  undefined2 uVar10;
  undefined4 uVar11;
  undefined1 local_12e [256];
  undefined1 local_2e;
  undefined1 local_2d [39];
  int local_6;
  int local_4;
  
  uVar8 = DAT_1610_06ac;
  puVar5 = (undefined4 *)&DAT_1610_2870;
  puVar6 = DAT_1610_06aa;
  for (iVar4 = 0x33; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = puVar5;
    puVar5 = puVar5 + 1;
    *puVar2 = *puVar1;
  }
  DAT_1610_06ae = 0x11;
  FUN_1248_0000();
  local_6 = FUN_1600_141a(0,local_12e,unaff_SS);
  if (local_6 != -1) {
    local_4 = 0;
    if (0 < DAT_1610_06ae) {
      iVar4 = 0x2872;
      do {
        LSTRLEN();
        FUN_1600_14a8();
        puVar7 = (uint *)&UINT_1610_1740;
        LSTRCPY();
        if (-1 < *(int *)(iVar4 + -2)) {
          puVar7 = (uint *)0x1370;
          FUN_1370_0f6e(local_2d,unaff_SS,*(int *)(iVar4 + -2));
        }
        LSTRCAT(puVar7,0x755,0x1610,&local_2e);
        uVar11 = CONCAT22(&local_2e,unaff_SS);
        iVar3 = LSTRLEN((uint *)&UINT_1610_1740,&local_2e);
        FUN_1600_14a8(iVar3,iVar3 >> 0xf,uVar11);
        uVar11 = *(undefined4 *)(iVar4 + 4);
        uVar8 = (undefined2)((ulong)*(undefined4 *)(iVar4 + 4) >> 0x10);
        iVar3 = LSTRLEN(0x1600,(int)*(undefined4 *)(iVar4 + 4));
        FUN_1600_14a8(iVar3,iVar3 >> 0xf,uVar8,uVar11);
        LSTRCPY(0x1600,0x758,0x1610,&local_2e);
        uVar11 = *(undefined4 *)
                  ((int)(undefined4 *)&DAT_1610_2824 + (*(byte *)(iVar4 + 9) >> 2 & 0xfc) + 2);
        LSTRCAT((uint *)&UINT_1610_1740,(int)uVar11,(int)((ulong)uVar11 >> 0x10),&local_2e);
        LSTRCAT((uint *)&UINT_1610_1740,0x75a,0x1610,&local_2e);
        puVar9 = &local_2e;
        uVar8 = unaff_SS;
        uVar10 = unaff_SS;
        iVar3 = LSTRLEN((uint *)&UINT_1610_1740,puVar9);
        FUN_1600_14a8(iVar3,iVar3 >> 0xf,uVar8,puVar9,uVar10);
        iVar4 = iVar4 + 0xc;
        local_4 = local_4 + 1;
      } while (local_4 < DAT_1610_06ae);
    }
    FUN_12a8_01fa(local_6);
  }
  return;
}


