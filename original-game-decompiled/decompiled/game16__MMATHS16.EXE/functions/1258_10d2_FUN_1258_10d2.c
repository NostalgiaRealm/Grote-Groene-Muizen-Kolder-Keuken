
/* ==== FUN_1258_10d2 @ 1258:10d2 ==== 
 * signature: undefined __cdecl16far FUN_1258_10d2(void)
 * body: 1258:10d2-1258:1108;1258:110a-1258:11ee
 */

void __cdecl16far FUN_1258_10d2(void)

{
  int iVar1;
  int *piVar2;
  undefined2 *puVar3;
  undefined4 *puVar4;
  undefined2 *puVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_20;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  long local_10;
  int local_c;
  int local_a;
  int local_8;
  undefined4 local_6;
  
  iVar1 = *(int *)0x8784;
  local_14 = (long)iVar1;
  local_18 = (undefined4 *)FUN_1158_0000(iVar1,iVar1 >> 0xf,0x1c0008);
  if (local_18 == (undefined4 *)0x0) {
    FUN_1500_64f4();
    return;
  }
  local_6 = 0;
  iVar1 = local_a;
  if ((-1 < local_14) && ((0 < local_14._2_2_ || ((int)local_14 != 0)))) {
    local_8 = 0;
    local_10 = local_14;
    local_a = (int)local_14;
    local_c = local_14._2_2_ + -1 + (uint)((int)local_14 != 0);
    do {
      do {
        piVar2 = (int *)*(undefined4 *)0x8774;
        puVar4 = (undefined4 *)(((int)local_6 - *(int *)0x8784) * 8 + *piVar2 + *(int *)0x877c);
        local_20 = *puVar4;
        local_1c = (undefined4 *)puVar4[1];
        FUN_1068_04e0(&local_20,unaff_SS);
        uVar6 = (undefined2)((ulong)*local_18 >> 0x10);
        iVar1 = (int)*local_18 + local_8;
        *(undefined4 *)(iVar1 + 0x14) = local_20;
        *(undefined4 *)(iVar1 + 0x18) = local_1c;
        local_8 = local_8 + 8;
        local_6 = local_6 + 1;
        local_a = local_a + -1;
      } while (local_a != 0);
      local_c = local_c + -1;
      iVar1 = 0;
    } while (-1 < local_c);
  }
  local_a = iVar1;
  puVar3 = (undefined2 *)*local_18;
  uVar6 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar5 = (undefined2 *)puVar3;
  local_6 = CONCAT22(uVar6,(int)local_6);
  *(undefined4 *)(puVar5 + 2) = 1;
  *puVar3 = 0x56b0;
  puVar5[1] = 0x1608;
  *(long *)(puVar5 + 4) = local_14;
  local_20 = 6;
  local_1c = local_18;
  FUN_1060_14ac(&local_20,unaff_SS);
  return;
}


