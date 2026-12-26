
/* ==== FUN_00435ed0 @ 00435ed0 ==== 
 * signature: undefined __stdcall FUN_00435ed0(void)
 * body: 00435ed0-00436053
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00435ed0(void)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (DAT_005107e8 == 0) {
    uVar2 = FUN_00436dd0((int *)DAT_00510848);
    _DAT_0051081a = *(undefined4 *)(*DAT_005107f0 + 8);
    _DAT_00510816 = uVar2;
    FUN_00401360(DAT_00510848);
    FUN_00436c20(DAT_005107f0,(undefined1 *)(*DAT_00510848 + 0x12),uVar2);
    FUN_00401390(DAT_00510848);
    _DAT_00510820 = *(undefined4 *)(*DAT_005107f0 + 8);
    FUN_00436c70(DAT_005107f0,DAT_0051083c,DAT_0051081e);
    _DAT_00510826 = *(undefined4 *)(*DAT_005107f0 + 8);
    FUN_00436c70(DAT_005107f0,DAT_00510840,DAT_00510824);
    _DAT_0051082c = *(undefined4 *)(*DAT_005107f0 + 8);
    FUN_00436c70(DAT_005107f0,DAT_00510844,DAT_0051082a);
    uVar2 = FUN_00436dd0((int *)DAT_0051084c);
    _DAT_00510836 = (undefined2)uVar2;
    _DAT_00510838 = *(undefined4 *)(*DAT_005107f0 + 8);
    FUN_00401360(DAT_0051084c);
    FUN_00436c20(DAT_005107f0,(undefined1 *)(*DAT_0051084c + 0x12),uVar2);
    FUN_00401390(DAT_0051084c);
    FUN_004232b0(DAT_005107f8,(int)DAT_00510810);
    cVar1 = FUN_00436b60();
    if (cVar1 != '\0') {
      puVar4 = &DAT_00510812;
      puVar5 = (undefined4 *)(*DAT_005107f8 + 0x14 + DAT_00510810 * 0x2a);
      for (iVar3 = 10; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
      *(undefined2 *)puVar5 = *(undefined2 *)puVar4;
    }
  }
  return;
}


