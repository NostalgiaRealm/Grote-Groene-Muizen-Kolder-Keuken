
/* ==== FUN_15b0_089c @ 15b0:089c ==== 
 * signature: undefined __stdcall16far FUN_15b0_089c(void)
 * body: 15b0:089c-15b0:09fe
 */

undefined2 __stdcall16far FUN_15b0_089c(undefined4 *param_1)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_1c;
  uint local_16;
  undefined1 local_14 [4];
  byte *local_10;
  undefined2 local_e;
  undefined2 local_c;
  int local_a;
  int local_8;
  
  local_c = 0;
  uVar5 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar3 = (int)*param_1;
  if ((*(int *)(iVar3 + 0xc) != 0) || (*(int *)(iVar3 + 0xe) != 0)) {
    FUN_1148_13ed(&local_10,unaff_SS,local_14,unaff_SS,*(undefined2 *)param_1,
                  *(undefined2 *)((int)(undefined4 *)param_1 + 2));
    local_8 = *(int *)(local_14._0_2_ + 4) >> 3;
    iVar3 = FUN_1018_00d4(1,*(undefined2 *)(local_14._0_2_ + 4));
    uVar5 = local_14._2_2_;
    iVar4 = local_14._0_2_;
    bVar2 = ~((char)(1 << (8U - ((char)*(undefined2 *)(iVar4 + 4) + (char)local_8 * -8) & 0x1f)) -
             1U);
    local_16 = 0;
    while( true ) {
      if ((*(int *)(iVar4 + 10) < (int)local_16 >> 0xf) ||
         ((*(int *)(iVar4 + 10) <= (int)local_16 >> 0xf && (*(uint *)(iVar4 + 8) <= local_16))))
      break;
      local_1c = (byte *)CONCAT22(local_e,local_10);
      for (local_a = 0; pbVar1 = local_1c, local_a < local_8; local_a = local_a + 1) {
        local_1c = (byte *)CONCAT22(local_1c._2_2_,(byte *)local_1c + 1);
        if (*pbVar1 != 0xff) {
          return local_c;
        }
      }
      if ((bVar2 != 0) && ((*local_1c & bVar2) != bVar2)) {
        return local_c;
      }
      local_10 = local_10 + iVar3;
      local_16 = local_16 + 1;
    }
  }
  return 1;
}


