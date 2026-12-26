
/* ==== FUN_12b8_0ab0 @ 12b8:0ab0 ==== 
 * signature: undefined __stdcall16far FUN_12b8_0ab0(void)
 * body: 12b8:0ab0-12b8:0b50;12b8:0b52-12b8:0c2a;12b8:0c2c-12b8:0c72
 */

void __stdcall16far FUN_12b8_0ab0(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  int *piVar8;
  undefined4 uVar9;
  undefined1 local_c8 [128];
  undefined4 local_48;
  undefined2 local_44;
  int local_40;
  int local_3e;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined4 local_14;
  undefined2 local_e;
  int local_c;
  undefined4 local_a;
  int local_6;
  undefined2 local_4;
  
  local_c = 1;
  puVar6 = &local_48;
  for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar1 = puVar6;
    puVar6 = puVar6 + 1;
    *puVar1 = 0;
  }
  local_48._0_2_ = 0x34;
  local_48._2_2_ = 0;
  local_44 = *(undefined2 *)&DAT_1610_2d14;
  local_3c = 0x500;
  local_3a = 0;
  iVar5 = PRINTDLG(unaff_CS,&local_48);
  if (iVar5 == 0) {
    local_3e = 0;
    if ((*(long *)&DAT_1610_06a4 != 0) && (*(char *)&DAT_1610_27a0 == '\0')) {
      local_c = 0;
    }
    goto LAB_12b8_0b98;
  }
  if (local_40 == 0) goto LAB_12b8_0b98;
  piVar8 = (int *)GLOBALLOCK((uint *)&UINT_1610_1740,local_40);
  uVar7 = (undefined2)((ulong)piVar8 >> 0x10);
  piVar2 = (int *)piVar8;
  local_4 = uVar7;
  if (piVar8 == (int *)0x0) goto LAB_12b8_0b98;
  iVar3 = (int)piVar2 + *piVar8;
  local_a = CONCAT22(uVar7,(int)piVar2 + piVar2[1]);
  local_e = uVar7;
  iVar5 = iVar3;
  iVar4 = LSTRCMPI((uint *)&UINT_1610_1740,(undefined2 *)&DAT_1610_27a0,0x1608,iVar3);
  if (iVar4 == 0) {
    uVar9 = local_a;
    iVar4 = LSTRCMPI((uint *)&UINT_1610_1740,(undefined2 *)&DAT_1610_27c0,0x1608);
    iVar5 = (int)((ulong)uVar9 >> 0x10);
    if (iVar4 != 0) goto LAB_12b8_0b52;
    local_c = 0;
  }
  else {
LAB_12b8_0b52:
    LSTRCPY((uint *)&UINT_1610_1740,iVar3,local_e,(undefined2 *)&DAT_1610_27a0);
    LSTRCPY((uint *)&UINT_1610_1740,(int)local_a,(int)((ulong)local_a >> 0x10),
            (undefined2 *)&DAT_1610_27c0);
  }
  GLOBALUNLOCK((uint *)&UINT_1610_1740,local_40,iVar5,uVar7);
LAB_12b8_0b98:
  if ((local_c != 0) || (param_1 != 0)) {
    FUN_1270_0ffa(0x6a4,unaff_SS);
    local_4 = FUN_12b8_057a(0,1);
    ENUMFONTS(0x1270,0x6a4,unaff_SS,(int)*(undefined4 *)0x72,
              (int)((ulong)*(undefined4 *)0x72 >> 0x10),0,0);
    if (local_3e != 0) {
      ENUMFONTS((uint *)&UINT_1610_1740,0x6a4,unaff_SS,(int)*(undefined4 *)0x72,
                (int)((ulong)*(undefined4 *)0x72 >> 0x10),0,0);
    }
    FUN_12b8_088e((int)*(undefined4 *)&DAT_1610_06a4,
                  (int)((ulong)*(undefined4 *)&DAT_1610_06a4 >> 0x10));
    local_14 = (int *)*(long *)&DAT_1610_06a4;
    if (local_14 != (int *)0x0) {
      do {
        uVar7 = (undefined2)((ulong)local_14 >> 0x10);
        piVar2 = (int *)*local_14;
        local_6 = ((int *)local_14)[1];
        LSTRCPY((uint *)&UINT_1610_1740,(int *)local_14 + 0xc,uVar7,local_c8);
        ENUMFONTS((uint *)&UINT_1610_1740,&local_14,unaff_SS,0x46c,0x12b8,local_c8,unaff_SS);
        local_14 = (int *)CONCAT22(local_6,piVar2);
      } while (local_6 != 0 || piVar2 != (int *)0x0);
    }
    FUN_12b8_057a(local_4,0);
  }
  if (local_3e != 0) {
    DELETEDC((uint *)&UINT_1610_1740,local_3e);
  }
  return;
}


