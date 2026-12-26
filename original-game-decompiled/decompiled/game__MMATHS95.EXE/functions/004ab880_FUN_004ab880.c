
/* ==== FUN_004ab880 @ 004ab880 ==== 
 * signature: undefined4 __stdcall FUN_004ab880(undefined8 * param_1)
 * body: 004ab880-004ab95e
 */

undefined4 FUN_004ab880(undefined8 *param_1)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  undefined4 in_EAX;
  int *piVar4;
  uint uVar5;
  undefined2 extraout_var;
  bool bVar6;
  undefined *local_14;
  undefined8 local_10;
  short local_8 [4];
  
  if (DAT_00512ab0 == '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  local_10 = *param_1;
  uVar3 = FUN_004016d0((ushort *)&local_10);
  bVar6 = (char)uVar3 != '\0';
  if (!bVar6) {
    FUN_00401700(&local_14);
    if (DAT_00512aec == local_14) {
      return CONCAT31((int3)((uint)local_14 >> 8),1);
    }
    local_10 = FUN_00431e60(local_14,(undefined4 *)&local_10);
  }
  piVar4 = (int *)FUN_0042b150();
  do {
    if (piVar4 == (int *)0x0) {
      return 1;
    }
    if (DAT_00512d08 != piVar4) {
      iVar2 = **(int **)(*piVar4 + 0x16);
      sVar1 = *(short *)(iVar2 + 0x20);
      uVar5 = CONCAT22((short)((uint)iVar2 >> 0x10),sVar1);
      if (*(short *)(**(int **)(*DAT_00512d08 + 0x16) + 0x20) != sVar1) {
        if (bVar6) {
LAB_004ab955:
          return uVar5 & 0xffffff00;
        }
        uVar3 = FUN_00401be0((short *)&local_10,(short *)(*piVar4 + 0x22),local_8);
        uVar5 = CONCAT22(extraout_var,uVar3);
        if ((char)uVar3 != '\0') goto LAB_004ab955;
      }
    }
    piVar4 = (int *)FUN_0042b190(piVar4);
  } while( true );
}


