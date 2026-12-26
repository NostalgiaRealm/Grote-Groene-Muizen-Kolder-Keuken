
/* ==== FUN_004aea30 @ 004aea30 ==== 
 * signature: undefined1 __stdcall FUN_004aea30(void)
 * body: 004aea30-004aeb92
 */

undefined1 FUN_004aea30(void)

{
  char cVar1;
  int iVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined1 local_633;
  undefined1 local_632;
  undefined1 local_631;
  undefined4 auStack_630 [396];
  
  if ((*(byte *)(DAT_005125d4 + 0x16f8) & 0x60) == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_004c8480(DAT_005125d4);
  }
  FUN_00405460();
  cVar3 = '\x01' - (iVar2 == 0);
  FUN_00404fb0((undefined4 *)(DAT_005125f0 + 0x14));
  cVar1 = FUN_00406f20(&local_631,&local_633);
  if (cVar1 != '\0') {
    cVar1 = *(char *)(DAT_005125d4 + 0x1701);
    FUN_00402df0();
    if ((cVar1 != '\0') && (*(char *)(DAT_005125d4 + 0x1701) == '\0')) {
      local_633 = 0;
    }
    cVar3 = '\x01';
    *(undefined1 *)(DAT_005125d4 + 0x1701) = local_633;
  }
  local_632 = *(undefined1 *)(DAT_005125d4 + 0x1701);
  if (cVar3 != '\0') {
    FUN_00403650(DAT_005125d4);
    FUN_004027a0(0x29,*(int *)(DAT_005125d4 + 0x146c),*(int *)(DAT_005125d4 + 0x1470),0x512570,
                 DAT_005125d4);
    iVar2 = 0;
    if ((*(byte *)(DAT_005125d4 + 0x16f8) & 0x60) != 0) {
      iVar2 = FUN_004c8480(DAT_005125d4);
    }
    if ((iVar2 != 0) &&
       ((*(int *)(DAT_005125d4 + 0x1484) != 0 || (*(int *)(DAT_005125d4 + 0x1488) != 0)))) {
      puVar4 = (undefined4 *)(DAT_005125d4 + 0xc78);
      puVar5 = auStack_630;
      for (iVar2 = 0x18c; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      puVar4 = (undefined4 *)(DAT_005125d4 + 0x648);
      puVar5 = (undefined4 *)(DAT_005125d4 + 0xc78);
      for (iVar2 = 0x18c; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      FUN_00402df0();
      puVar4 = auStack_630;
      puVar5 = (undefined4 *)(DAT_005125d4 + 0xc78);
      for (iVar2 = 0x18c; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
  }
  return local_632;
}


