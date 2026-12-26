
/* ==== FUN_1220_044b @ 1220:044b ==== 
 * signature: undefined __cdecl16far FUN_1220_044b(void)
 * body: 1220:044b-1220:05f9
 */

undefined2 __cdecl16far FUN_1220_044b(void)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  int *piVar4;
  char cVar5;
  undefined2 uVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined2 unaff_SS;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 uStack_c;
  undefined2 uStack_a;
  uint local_8;
  undefined2 local_6;
  
  uVar6 = DAT_1610_21d2;
  iVar7 = *(int *)0x87e4;
  puVar1 = (uint *)0x87e4;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
  uVar6 = DAT_1610_21d2;
  piVar4 = (int *)*(undefined4 *)0x87e8;
  bVar3 = *(byte *)(*piVar4 + iVar7);
  local_8 = (uint)bVar3;
  if ((*(byte *)0x87fe & 0x40) == 0) {
    iVar7 = *(int *)0x87e4;
    puVar1 = (uint *)0x87e4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
    piVar4 = (int *)*(undefined4 *)0x87e8;
    local_8 = CONCAT11(bVar3,*(undefined1 *)(*piVar4 + iVar7));
  }
  local_6 = *(undefined2 *)0x8784;
  FUN_1058_0230();
  local_10 = 4;
  local_e = 0;
  uVar6 = FUN_1140_02b8(&local_10,unaff_SS,0,local_6,local_8);
  if (*(int *)0x8804 == 0) {
    iVar7 = *(int *)0x877e + (uint)(0xfff7 < *(uint *)0x877c);
    if ((*(int *)0x877a < iVar7) ||
       ((*(int *)0x877a <= iVar7 && (*(uint *)0x8778 <= *(uint *)0x877c + 8)))) {
      cVar5 = FUN_12e0_2a8e(8,0);
    }
    else {
      cVar5 = '\x01';
    }
    if (cVar5 != '\0') {
      piVar4 = (int *)*(undefined4 *)0x8774;
      iVar7 = ((int *)piVar4)[1];
      puVar8 = (undefined2 *)(*piVar4 + *(int *)0x877c);
      *puVar8 = DAT_1608_8780;
      puVar8[1] = DAT_1608_8782;
      puVar8[2] = DAT_1608_8784;
      puVar8[3] = DAT_1608_8786;
      uVar6 = DAT_1610_21d2;
      puVar1 = (uint *)0x877c;
      uVar2 = *puVar1;
      *puVar1 = *puVar1 + 8;
      *(int *)0x877e = *(int *)0x877e + (uint)(0xfff7 < uVar2);
      uVar6 = DAT_1610_21d2;
      *(undefined2 *)0x8780 = 4;
      *(undefined2 *)0x8782 = 0;
    }
    uVar6 = DAT_1610_21d2;
    *(undefined2 *)0x8780 = local_10;
    *(undefined2 *)0x8782 = local_e;
    *(undefined2 *)0x8784 = uStack_c;
    *(undefined2 *)0x8786 = uStack_a;
    uVar6 = 0x8780;
  }
  return uVar6;
}


