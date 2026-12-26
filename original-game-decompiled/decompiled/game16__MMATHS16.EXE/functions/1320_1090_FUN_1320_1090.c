
/* ==== FUN_1320_1090 @ 1320:1090 ==== 
 * signature: undefined __cdecl16far FUN_1320_1090(void)
 * body: 1320:1090-1320:1120;1320:1122-1320:139a
 */

void __cdecl16far FUN_1320_1090(void)

{
  undefined2 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined2 uVar6;
  uint uVar7;
  uint *unaff_CS;
  uint *puVar8;
  uint *puVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  char local_23c [384];
  char local_bc [128];
  undefined1 local_3c [26];
  uint *local_22;
  int local_20;
  long local_1e;
  int *local_1a;
  int local_14;
  int local_12;
  int local_10;
  uint local_e;
  undefined4 local_c;
  int local_8;
  char *local_6;
  undefined2 *local_4;
  
  uVar7 = 0;
  local_10 = 0;
  FUN_1320_003c(local_3c,unaff_SS);
  local_1a = (int *)0x0;
  local_c = (uint *)CONCAT22(*(int *)0x51e,(uint *)local_c);
  if (*(int *)0x51e != 0) {
    FUN_1320_14a8(0);
    iVar3 = GETMENUITEMCOUNT();
    uVar7 = (uint)(iVar3 != *(int *)0x51e);
    iVar3 = 0;
    if (0 < *(int *)0x51e) {
      local_4 = (undefined2 *)0x1cc0;
      local_6 = local_23c;
      local_e = uVar7;
      do {
        GETMENUSTRING((uint *)&UINT_1610_1740,0x400,0x10,local_6,unaff_SS,uVar7);
        iVar4 = GETSUBMENU((uint *)&UINT_1610_1740,uVar7);
        if (iVar4 == *(int *)0x2654) {
          REMOVEMENU((uint *)&UINT_1610_1740,0x400,uVar7);
        }
        else {
          DELETEMENU((uint *)&UINT_1610_1740,0x400,uVar7);
        }
        *local_4 = 0;
        local_4 = local_4 + 1;
        local_6 = local_6 + 0x10;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)0x51e);
    }
    unaff_CS = (uint *)&UINT_1610_1740;
    *(undefined2 *)0x51e = 0;
  }
  puVar8 = unaff_CS;
  if (*(int *)&DAT_1610_01d8 != 0) {
    puVar8 = (uint *)&UINT_1610_1740;
    iVar3 = GETSUBMENU(unaff_CS,uVar7);
    if (iVar3 != *(int *)0x2654) {
      puVar8 = (uint *)&UINT_1610_1740;
      INSERTMENU((uint *)&UINT_1610_1740,0x1cf0,0x1608,*(undefined2 *)0x2654,0x410,uVar7);
    }
  }
  piVar2 = *(int **)*(undefined4 *)0x2b68;
  puVar9 = (uint *)*piVar2;
  local_20 = ((int *)piVar2)[1];
  uVar5 = *puVar9 / 6;
  *(uint *)0x51e = uVar5;
  if ((uVar5 != local_c._2_2_) || (*(int *)&DAT_1610_2d30 == 3)) {
    local_10 = 1;
  }
  local_8 = 0;
  local_e = uVar7;
  if (uVar5 != 0) {
    local_6 = (char *)0x0;
    local_12 = 0;
    local_c = (uint *)CONCAT22(local_20,puVar9 + 3);
    local_22 = puVar9;
    do {
      iVar3 = local_12;
      local_1a = *(int **)local_c;
      puVar1 = (undefined2 *)*local_1a;
      local_14 = ((int *)local_1a)[1];
      uVar6 = *(undefined2 *)0x1e48;
      *(undefined2 *)(local_12 + 0x1c90) = *puVar1;
      if ((*(int *)&DAT_1610_01d8 == 0) || (local_12 != 0)) {
        uVar6 = CREATEMENU(puVar8);
        *(undefined2 *)(iVar3 + 0x1cc0) = uVar6;
        local_4 = (undefined2 *)
                  FUN_1320_06d8(0,**(undefined2 **)local_1a,(int *)local_1a,
                                (int)((ulong)local_1a >> 0x10));
        FUN_1320_0808(0,(int)local_4 << 8,*(undefined2 *)(iVar3 + 0x1cc0),local_1a);
        FUN_1320_0084(local_3c,unaff_SS,local_bc,unaff_SS,puVar1 + 7,local_14);
        INSERTMENU((uint *)&UINT_1610_1740,local_bc,unaff_SS,*(undefined2 *)(iVar3 + 0x1cc0),0x410,
                   local_8 - ((*(int *)&DAT_1610_01d8 != 0) - local_e));
        if (local_10 == 0) {
          iVar3 = 0;
          do {
            if ((local_bc[iVar3] == '\0') || ((local_6 + iVar3)[(int)local_23c] == '\0')) break;
            if ((local_6 + iVar3)[(int)local_23c] != local_bc[iVar3]) {
              local_10 = 1;
              break;
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < 0x10);
        }
      }
      else {
        *(undefined2 *)0x1cc0 = 0;
        uVar10 = FUN_1320_0f26(1,puVar1,local_14);
        FUN_1320_0084(local_3c,unaff_SS,local_bc,unaff_SS,uVar10);
        FUN_1320_003c();
        MODIFYMENU(puVar8,local_bc,unaff_SS,*(undefined2 *)0x2656,0,*(undefined2 *)0x2656);
      }
      puVar8 = (uint *)&UINT_1610_1740;
      local_6 = local_6 + 0x10;
      local_12 = local_12 + 2;
      local_c = (uint *)CONCAT22(local_c._2_2_,(uint *)local_c + 3);
      local_8 = local_8 + 1;
    } while (local_8 < *(int *)0x51e);
  }
  if (local_10 != 0) {
    local_1e = 0;
    uVar6 = *(undefined2 *)&DAT_1610_2d16;
    puVar9 = (uint *)&UINT_1610_1740;
    iVar3 = GETWINDOW(puVar8,5);
    if (iVar3 != 0) {
      puVar9 = (uint *)&UINT_1610_1740;
      iVar4 = ISZOOMED((uint *)&UINT_1610_1740,iVar3,uVar6);
      if (iVar4 != 0) {
        puVar9 = (uint *)0x10f8;
        iVar4 = FUN_10f8_069a(&local_1e,unaff_SS,iVar3);
        if (iVar4 != 0) {
          puVar9 = (uint *)0x1220;
          FUN_1220_07cc((int)local_1e,(int)((ulong)local_1e >> 0x10));
        }
      }
    }
    *(undefined2 *)0x516 = 1;
    uVar6 = *(undefined2 *)&DAT_1610_2d14;
    DRAWMENUBAR(puVar9,uVar6);
    *(undefined2 *)0x516 = 0;
    if (local_1e != 0) {
      VALIDATERECT((uint *)&UINT_1610_1740,0,0,iVar3,uVar6);
    }
  }
  return;
}


