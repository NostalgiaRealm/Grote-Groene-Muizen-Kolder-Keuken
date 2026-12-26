
/* ==== FUN_11c0_0c61 @ 11c0:0c61 ==== 
 * signature: undefined __cdecl16far FUN_11c0_0c61(void)
 * body: 11c0:0c61-11c0:0d63
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl16far FUN_11c0_0c61(void)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  int *piVar6;
  undefined2 uVar7;
  char cVar8;
  uint uVar9;
  undefined2 unaff_CS;
  uint local_8;
  int local_6;
  
  uVar7 = DAT_1610_21d2;
  iVar4 = *(int *)0x87e4;
  puVar1 = (uint *)0x87e4;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
  uVar7 = DAT_1610_21d2;
  piVar6 = (int *)*(undefined4 *)0x87e8;
  local_8 = (uint)*(byte *)(*piVar6 + iVar4);
  local_6 = 0;
  if ((*(byte *)0x87fe & 0x40) == 0) {
    iVar4 = *(int *)0x87e4;
    puVar1 = (uint *)0x87e4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
    piVar6 = (int *)*(undefined4 *)0x87e8;
    bVar5 = *(byte *)(*piVar6 + iVar4);
    local_6 = 0;
    unaff_CS = 0x1008;
    local_8 = FUN_1008_1962();
    local_8 = local_8 | bVar5;
  }
  uVar9 = ((*(byte *)0x87fe & 0x40) == 0) + 2;
  uVar2 = local_8 + uVar9;
  cVar8 = (*_DAT_1610_8812)(unaff_CS);
  uVar7 = DAT_1610_21d2;
  if (cVar8 == '\0') {
    puVar1 = (uint *)0x87e4;
    uVar3 = *puVar1;
    *puVar1 = *puVar1 - uVar2;
    *(int *)0x87e6 =
         (*(int *)0x87e6 - (local_6 + (uint)CARRY2(local_8,uVar9))) - (uint)(uVar3 < uVar2);
  }
  return;
}


