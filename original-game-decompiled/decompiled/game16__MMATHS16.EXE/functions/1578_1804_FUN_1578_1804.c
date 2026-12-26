
/* ==== FUN_1578_1804 @ 1578:1804 ==== 
 * signature: undefined __cdecl16far FUN_1578_1804(void)
 * body: 1578:1804-1578:18ae
 */

void __cdecl16far FUN_1578_1804(void)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int *piVar5;
  undefined2 uVar6;
  uint local_6;
  
  uVar6 = DAT_1610_21d2;
  iVar3 = *(int *)0x87e4;
  puVar1 = (uint *)0x87e4;
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + 1;
  *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
  uVar6 = DAT_1610_21d2;
  piVar5 = (int *)*(undefined4 *)0x87e8;
  bVar4 = *(byte *)(*piVar5 + iVar3);
  local_6 = (uint)bVar4;
  if ((*(byte *)0x87fe & 0x40) == 0) {
    iVar3 = *(int *)0x87e4;
    puVar1 = (uint *)0x87e4;
    uVar2 = *puVar1;
    *puVar1 = *puVar1 + 1;
    *(int *)0x87e6 = *(int *)0x87e6 + (uint)(0xfffe < uVar2);
    piVar5 = (int *)*(undefined4 *)0x87e8;
    local_6 = CONCAT11(bVar4,*(undefined1 *)(*piVar5 + iVar3));
  }
  while (0 < (int)local_6) {
    FUN_11c8_0140();
    local_6 = local_6 - 1;
  }
  return;
}


