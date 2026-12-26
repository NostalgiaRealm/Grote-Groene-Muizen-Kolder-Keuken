
/* ==== FUN_00405e40 @ 00405e40 ==== 
 * signature: undefined __stdcall FUN_00405e40(void)
 * body: 00405e40-00405f8f
 */

void FUN_00405e40(void)

{
  ushort uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_3c;
  undefined *local_38;
  uint local_34;
  uint local_30;
  undefined4 local_2c;
  undefined2 local_28;
  undefined2 uStack_26;
  undefined4 local_24 [9];
  
  FUN_00401700(&local_38);
  FUN_00401750(DAT_00512ac6);
  FUN_00404cd0((undefined2 *)&local_3c);
  FUN_00401750(local_38);
  uVar3 = FUN_00404eb0(local_3c,*(int **)(DAT_00512ac6 + 0x18));
  if ((char)uVar3 != '\0') {
    local_34 = *(uint *)(DAT_005125f0 + 0xba);
    local_30 = *(uint *)(DAT_005125f0 + 0xbe);
    local_2c = *(undefined4 *)(DAT_005125f0 + 0xc2);
    local_28 = *(undefined2 *)(DAT_005125f0 + 0xc6);
    if (*(char *)(DAT_005125f0 + 0x395) != '\0') {
      uVar1 = FUN_004cf2e0(DAT_005125d4,local_3c,*(undefined4 *)(DAT_005125f0 + 0xb2),
                           *(undefined4 *)(DAT_005125f0 + 0xb6),local_24);
      if (uVar1 != 0) {
        iVar4 = (short)uVar1 * 0xe + DAT_005125f0;
        local_34 = *(uint *)(iVar4 + 0x82);
        local_30 = *(uint *)(iVar4 + 0x86);
        local_2c = *(undefined4 *)(iVar4 + 0x8a);
        local_28 = *(undefined2 *)(iVar4 + 0x8e);
      }
    }
    if ((*(char *)(DAT_005125d4 + 0x16ec) != '\0') &&
       (*(int **)(DAT_005125d4 + 0x16da) != (int *)0x0)) {
      uVar2 = FUN_00404f70(local_3c,(short *)(**(int **)(DAT_005125d4 + 0x16da) + 8));
      if ((char)uVar2 != '\0') {
        local_34 = CONCAT22(local_34._2_2_,1);
        local_30 = local_30 & 0xffff0000;
      }
    }
    if (((short)local_34 == -1) && ((short)local_30 == 0)) {
      local_34 = local_34 & 0xffff0000;
    }
    FUN_00405170(local_34,local_30,local_2c,local_28);
  }
  return;
}


