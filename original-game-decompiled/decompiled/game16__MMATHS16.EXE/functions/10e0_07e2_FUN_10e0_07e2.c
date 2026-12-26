
/* ==== FUN_10e0_07e2 @ 10e0:07e2 ==== 
 * signature: undefined __cdecl16far FUN_10e0_07e2(void)
 * body: 10e0:07e2-10e0:08d4
 */

void __cdecl16far FUN_10e0_07e2(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  uint local_8;
  int local_6;
  
  uVar6 = DAT_1610_21d2;
  iVar3 = *(int *)0x87e4;
  puVar1 = (uint *)0x87e4;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
  uVar6 = DAT_1610_21d2;
  piVar5 = (int *)*(undefined4 *)0x87e8;
  local_8 = (uint)*(byte *)(*piVar5 + iVar3);
  local_6 = 0;
  if ((*(byte *)0x87fe & 0x40) == 0) {
    iVar3 = *(int *)0x87e4;
    puVar1 = (uint *)0x87e4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
    piVar5 = (int *)*(undefined4 *)0x87e8;
    bVar4 = *(byte *)(*piVar5 + iVar3);
    local_6 = 0;
    local_8 = FUN_1008_1962();
    local_8 = local_8 | bVar4;
  }
  uVar6 = DAT_1610_21d2;
  uVar7 = (uint)((*(byte *)0x87fe & 0x40) == 0);
  uVar8 = (local_8 - 2) - uVar7;
  puVar1 = (uint *)0x87e4;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + uVar8;
  *(int *)0x87e6 =
       *(int *)0x87e6 + ((local_6 + -1 + (uint)(1 < local_8)) - (uint)(local_8 - 2 < uVar7)) +
       (uint)CARRY2(uVar2,uVar8);
  return;
}


