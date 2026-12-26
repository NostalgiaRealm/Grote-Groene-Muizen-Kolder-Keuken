
/* ==== FUN_004cedc0 @ 004cedc0 ==== 
 * signature: undefined __stdcall FUN_004cedc0(void)
 * body: 004cedc0-004cefc0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004cedc0(void)

{
  ushort uVar1;
  ushort uVar2;
  ushort local_52;
  undefined2 uStack_50;
  undefined2 uStack_4e;
  undefined4 local_4c;
  undefined4 local_48 [3];
  ushort local_3a;
  int local_38;
  undefined4 local_24 [3];
  ushort local_16;
  
  local_3a = 0xffff;
  uVar1 = FUN_004cf2e0(DAT_005125d4,ram0x0051257a,*(undefined4 *)(DAT_005125d4 + 0x1474),
                       *(undefined4 *)(DAT_005125d4 + 0x1478),local_48);
  if (0 < (short)local_3a) {
    uVar1 = local_3a;
  }
  if ((uVar1 != *(ushort *)(DAT_005125f0 + 0x37a)) || (*(int *)(DAT_005125f0 + 0x380) != local_38))
  {
    if (5 < (short)*(ushort *)(DAT_005125f0 + 0x37a)) {
      local_16 = 0xffff;
      uVar2 = FUN_004cf2e0(DAT_005125d4,*(undefined4 *)(DAT_005125f0 + 0x37c),
                           *(undefined4 *)(DAT_005125d4 + 0x1474),
                           *(undefined4 *)(DAT_005125d4 + 0x1478),local_24);
      if (0 < (short)local_16) {
        uVar2 = local_16;
      }
      if (*(ushort *)(DAT_005125f0 + 0x37a) == uVar2) {
        FUN_004cde20((int)local_24,&local_4c,&local_52,(undefined4 *)&uStack_50);
        FUN_004cd400(CONCAT22(uStack_4e,uStack_50),local_52,9,'\0');
        if (*(char *)(DAT_005125f0 + 0x393) != '\0') {
          return;
        }
        FUN_00426170((int)local_24);
      }
      *(undefined2 *)(DAT_005125f0 + 0x37a) = 0;
    }
    if ((short)uVar1 < 6) {
      return;
    }
    FUN_004cde20((int)local_48,&local_4c,&local_52,(undefined4 *)&uStack_50);
    FUN_004cd400(CONCAT22(uStack_4e,uStack_50),local_52,8,'\0');
    if (*(char *)(DAT_005125f0 + 0x393) != '\0') {
      return;
    }
    FUN_00426170((int)local_48);
    *(ushort *)(DAT_005125f0 + 0x37a) = local_52;
    *(undefined4 *)(DAT_005125f0 + 0x37c) = ram0x0051257a;
    *(int *)(DAT_005125f0 + 0x380) = local_38;
  }
  if (5 < (short)uVar1) {
    FUN_004cde20((int)local_48,&local_4c,&local_52,(undefined4 *)&uStack_50);
    FUN_004cd400(CONCAT22(uStack_4e,uStack_50),local_52,10,'\0');
    if (*(char *)(DAT_005125f0 + 0x393) == '\0') {
      FUN_00426170((int)local_48);
    }
  }
  return;
}


