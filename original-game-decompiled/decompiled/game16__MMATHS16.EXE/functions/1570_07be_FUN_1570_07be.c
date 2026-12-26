
/* ==== FUN_1570_07be @ 1570:07be ==== 
 * signature: undefined __stdcall16far FUN_1570_07be(void)
 * body: 1570:07be-1570:08af
 */

long __stdcall16far FUN_1570_07be(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  long lVar8;
  long local_a;
  long local_6;
  
  uVar7 = FUN_11d8_1516();
  FUN_1400_0d9a(uVar7,param_1);
  local_a = 0;
  local_6 = FUN_12e8_0372(uVar7);
  puVar3 = (undefined4 *)FUN_1010_0000();
  uVar2 = *puVar3;
  iVar1 = *(int *)((int)puVar3 + 2);
  while (local_6 != -1) {
    iVar4 = (int)uVar2;
    if (0 < iVar4) {
      uVar6 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
      iVar5 = (int)*(undefined4 *)*DAT_1610_29f0;
      if (((iVar4 <= *(int *)(iVar5 + 8)) && (0 < iVar1)) &&
         (iVar1 <= *(int *)((int)*DAT_1610_0cc8 + *(int *)(iVar4 * 0x18 + iVar5 + 8) * 0x166 + 0xe))
         ) {
        lVar8 = FUN_1040_0ab2(0,0,0x150000,iVar4,iVar1);
        local_a = lVar8 + local_a;
      }
    }
    local_6 = FUN_1120_00ae(local_6,uVar7);
    puVar3 = (undefined4 *)FUN_1010_0000();
    uVar2 = *puVar3;
    iVar1 = *(int *)((int)puVar3 + 2);
  }
  FUN_11d8_15ba(uVar7);
  return local_a;
}


