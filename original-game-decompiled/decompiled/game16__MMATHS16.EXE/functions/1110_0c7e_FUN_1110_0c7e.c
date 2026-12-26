
/* ==== FUN_1110_0c7e @ 1110:0c7e ==== 
 * signature: undefined __stdcall16far FUN_1110_0c7e(void)
 * body: 1110:0c7e-1110:0dd6
 */

undefined2 __stdcall16far FUN_1110_0c7e(undefined2 param_1,undefined2 param_2)

{
  undefined4 uVar1;
  char cVar2;
  uint uVar3;
  ulong in_EAX;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_16;
  int local_12;
  int iStack_10;
  undefined4 local_e;
  undefined4 local_a;
  int local_6;
  char local_4;
  char local_3;
  
  local_4 = '\0';
  if (*(char *)((int)DAT_1610_29f0 + 0x393) == '\0') {
    local_e = *(undefined4 *)0x70de;
    FUN_1110_0b52(&local_a,unaff_SS,&local_6,unaff_SS,&local_16,unaff_SS,param_1,param_2);
    uVar5 = (undefined2)((ulong)local_a >> 0x10);
    iVar4 = (int)local_a;
    if ((*(char *)(iVar4 + 0x1704) != '\0') &&
       ((*(byte *)(iVar4 + local_6 * 0x18 + 0x5fc) & 0x80) != 0)) {
      local_3 = 0 < *(int *)(iVar4 + local_6 * 2 + 0x13b8);
      uVar1 = *(undefined4 *)(iVar4 + local_6 * 4 + 0x12ec);
      iStack_10 = (int)((ulong)uVar1 >> 0x10);
      local_12 = (int)uVar1;
      _local_12 = CONCAT22(iStack_10 - local_e._2_2_,local_12 - (int)local_e);
      do {
        FUN_1028_0b4e(&local_e,unaff_SS);
        *(undefined4 *)0x70de = local_e;
        local_e = CONCAT22(local_e._2_2_ + iStack_10,(int)local_e + local_12);
        if (local_3 != '\0') {
          FUN_1228_099a(&local_e,unaff_SS,local_6,local_a);
        }
        *(undefined4 *)((int)local_a + local_6 * 4 + 0x12ec) = local_e;
        FUN_1168_0844(param_1,param_2);
        uVar3 = FUN_1030_0a34();
        in_EAX = (ulong)uVar3;
        if (*(char *)((int)DAT_1610_29f0 + 0x393) != '\0') goto LAB_1110_0dce;
        FUN_1110_0b52(&local_a,unaff_SS,&local_6,unaff_SS,&local_16,unaff_SS,param_1,param_2);
        cVar2 = FUN_1310_0936();
      } while (cVar2 != '\0');
      local_4 = '\x01';
    }
    if (local_4 != '\0') {
      uVar5 = (undefined2)((ulong)local_a >> 0x10);
      iVar4 = (int)local_a;
      FUN_1110_0ba4(local_16,(int)*(undefined4 *)(iVar4 + local_6 * 0x18 + 0x5ee),
                    *(undefined2 *)(iVar4 + local_6 * 0x18 + 0x5f0),local_6,iVar4,uVar5);
    }
    uVar3 = FUN_1168_0844(param_1,param_2);
    in_EAX = (ulong)uVar3;
  }
LAB_1110_0dce:
  return (int)CONCAT31((int3)(in_EAX >> 8),local_4);
}


