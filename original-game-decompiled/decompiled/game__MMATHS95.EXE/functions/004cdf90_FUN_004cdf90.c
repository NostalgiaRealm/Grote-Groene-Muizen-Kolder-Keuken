
/* ==== FUN_004cdf90 @ 004cdf90 ==== 
 * signature: char __stdcall FUN_004cdf90(int param_1)
 * body: 004cdf90-004ce0ee
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_004cdf90(int param_1)

{
  short sVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  char local_13;
  ushort local_12;
  short sStack_10;
  short sStack_e;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_13 = '\0';
  if (*(char *)(DAT_005125f0 + 0x393) == '\0') {
    sStack_10 = (short)ram0x0051257a;
    sStack_e = (short)((uint)ram0x0051257a >> 0x10);
    FUN_004cde20(param_1,&local_8,&local_12,&local_c);
    if ((*(char *)(local_c + 0x1704) != '\0') &&
       (iVar4 = (int)(short)local_12, (*(byte *)(local_c + 0x5fc + iVar4 * 0x18) & 0x80) != 0)) {
      sVar1 = *(short *)(local_c + 0x13b8 + iVar4 * 2);
      uVar2 = *(undefined4 *)(local_c + 0x12ec + iVar4 * 4);
      local_4._2_2_ = (short)((uint)uVar2 >> 0x10);
      sVar5 = local_4._2_2_ - sStack_e;
      sVar6 = (short)uVar2 - sStack_10;
      local_4 = uVar2;
      do {
        FUN_00404cd0(&sStack_10);
        unique0x10000137 = CONCAT22(sStack_e,sStack_10);
        sStack_e = sStack_e + sVar5;
        sStack_10 = sStack_10 + sVar6;
        if (0 < sVar1) {
          FUN_00445520(local_c,local_12,&sStack_10);
        }
        *(uint *)(local_c + 0x12ec + (short)local_12 * 4) = CONCAT22(sStack_e,sStack_10);
        FUN_00426170(param_1);
        FUN_00405980();
        if (*(char *)(DAT_005125f0 + 0x393) != '\0') {
          return '\0';
        }
        FUN_004cde20(param_1,&local_8,&local_12,&local_c);
        uVar3 = FUN_004768c0();
      } while ((char)uVar3 != '\0');
      local_13 = '\x01';
    }
    if (local_13 != '\0') {
      FUN_004cde70(local_c,local_12,*(undefined4 *)(local_c + 0x5ee + (short)local_12 * 0x18),
                   local_8);
    }
    FUN_00426170(param_1);
  }
  return local_13;
}


