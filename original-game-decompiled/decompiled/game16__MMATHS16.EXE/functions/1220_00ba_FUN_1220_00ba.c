
/* ==== FUN_1220_00ba @ 1220:00ba ==== 
 * signature: undefined __stdcall16far FUN_1220_00ba(void)
 * body: 1220:00ba-1220:0174;1220:0176-1220:0183
 */

undefined2 __stdcall16far FUN_1220_00ba(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char local_7;
  
  local_7 = '\x01';
  iVar3 = *param_1;
  iVar1 = ((int *)param_1)[1];
  if (*(int *)(iVar3 + 6) == 0xff) {
    uVar6 = 0x4a5e;
    iVar2 = iVar3 + 0x802;
    do {
      if (local_7 == '\0') break;
      if (((*(char *)(uVar6 + 1) != *(char *)(iVar2 + 1)) ||
          (*(char *)(uVar6 + 3) != *(char *)(iVar2 + 3))) ||
         (*(char *)(uVar6 + 5) != *(char *)(iVar2 + 5))) {
        local_7 = '\0';
      }
      iVar2 = iVar2 + -8;
      uVar6 = uVar6 + 6;
    } while (uVar6 < 0x4a89);
    iVar5 = 0xf8;
    iVar7 = 0x4aa6;
    iVar2 = iVar3 + 0x42;
    iVar3 = 0x1608;
    do {
      if (local_7 == '\0') break;
      uVar4 = (undefined1)((uint)iVar3 >> 8);
      iVar3 = CONCAT11(uVar4,*(char *)(iVar7 + 1));
      if (((*(char *)(iVar2 + 1) != *(char *)(iVar7 + 1)) ||
          (iVar3 = CONCAT11(uVar4,*(char *)(iVar7 + 3)),
          *(char *)(iVar2 + 3) != *(char *)(iVar7 + 3))) ||
         (iVar3 = CONCAT11(uVar4,*(char *)(iVar7 + 5)), *(char *)(iVar2 + 5) != *(char *)(iVar7 + 5)
         )) {
        local_7 = '\0';
      }
      iVar7 = iVar7 + 6;
      iVar2 = iVar2 + -8;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x100);
  }
  else {
    local_7 = '\0';
  }
  return CONCAT11((char)((uint)iVar3 >> 8),local_7);
}


