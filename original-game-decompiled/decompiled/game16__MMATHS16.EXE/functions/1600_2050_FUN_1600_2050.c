
/* ==== FUN_1600_2050 @ 1600:2050 ==== 
 * signature: undefined __stdcall16far FUN_1600_2050(void)
 * body: 1600:2050-1600:21fa;1600:21fc-1600:225c
 */

void __stdcall16far FUN_1600_2050(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  undefined4 local_e;
  undefined4 local_6;
  
  pcVar2 = (char *)*param_2;
  pcVar3 = (char *)*param_3;
joined_r0x16002076:
  if (param_1 < 1) {
    *param_3 = pcVar3;
    *param_2 = pcVar2;
    return;
  }
  local_6._2_2_ = (int)((ulong)pcVar3 >> 0x10);
  iVar8 = local_6._2_2_;
  pcVar6 = (char *)pcVar3;
  pcVar5 = pcVar3;
  if (((param_1 < 3) || (pcVar6[1] != *pcVar3)) ||
     (iVar9 = local_6._2_2_ + (-(uint)((char *)0xfffd < pcVar6) & 0xd0), local_e = pcVar2,
     local_6 = pcVar3, pcVar6[2] != *pcVar3)) goto LAB_1600_20c4;
  goto LAB_1600_21a3;
LAB_1600_20c4:
  do {
    local_6 = pcVar5;
    pcVar4 = (char *)local_6;
    pcVar11 = (char *)local_6 + 1;
    local_6._2_2_ = local_6._2_2_ + (-(uint)((char *)0xfffe < (char *)local_6) & 0xd0);
    local_6 = (char *)CONCAT22(local_6._2_2_,pcVar11);
    param_1 = param_1 + -1;
    if (param_1 < 1) break;
    pcVar5 = local_6;
  } while (((param_1 < 3) || (pcVar4[2] != *local_6)) || (pcVar4[3] != *local_6));
  uVar7 = FUN_1008_06ae(pcVar11,local_6._2_2_,pcVar6,iVar8);
  local_6 = pcVar3;
  for (; 0 < (int)uVar7; uVar7 = uVar7 - uVar10) {
    uVar10 = uVar7;
    if (0x7f < (int)uVar7) {
      uVar10 = 0x7f;
    }
    local_e._0_2_ = (char *)pcVar2;
    pcVar6 = (char *)local_e + 1;
    local_e._2_2_ = (int)((ulong)pcVar2 >> 0x10);
    if ((char *)local_e == (char *)0xffff) {
      local_e._2_2_ = local_e._2_2_ + 0xd0;
    }
    *pcVar2 = (char)uVar10 + -1;
    pcVar11 = (char *)local_6;
    iVar8 = (int)((ulong)local_6 >> 0x10);
    FUN_1008_0204(pcVar6,local_e._2_2_,pcVar11,iVar8,uVar10);
    local_e = (char *)CONCAT22(local_e._2_2_ +
                               (((int)uVar10 >> 0xf) + (uint)CARRY2((uint)pcVar6,uVar10)) * 0x1000,
                               pcVar6 + uVar10);
    local_6 = (char *)CONCAT22(iVar8 + (((int)uVar10 >> 0xf) + (uint)CARRY2((uint)pcVar11,uVar10)) *
                                       0x1000,pcVar11 + uVar10);
    pcVar2 = local_e;
  }
  local_e = pcVar2;
  pcVar3 = local_6;
  if (2 < param_1) {
LAB_1600_21a3:
    cVar1 = *local_6;
    pcVar6 = (char *)local_6;
    iVar8 = local_6._2_2_;
    local_6 = (char *)CONCAT22(local_6._2_2_ + (-(uint)((char *)0xfffc < (char *)local_6) & 0xd0),
                               (char *)local_6 + 3);
    param_1 = param_1 + -3;
    pcVar3 = local_6;
    while( true ) {
      local_6._0_2_ = (char *)pcVar3;
      local_6._2_2_ = (int)((ulong)pcVar3 >> 0x10);
      if ((param_1 < 1) || (*pcVar3 != cVar1)) break;
      local_6 = (char *)CONCAT22(local_6._2_2_ + (-(uint)((char *)0xfffe < (char *)local_6) & 0xd0),
                                 (char *)local_6 + 1);
      param_1 = param_1 + -1;
      pcVar3 = local_6;
    }
    iVar8 = FUN_1008_06ae((char *)local_6,local_6._2_2_,pcVar6,iVar8);
    pcVar2 = local_e;
    for (; 0 < iVar8; iVar8 = iVar8 - iVar9) {
      iVar9 = iVar8;
      if (0x7f < iVar8) {
        iVar9 = 0x7f;
      }
      local_e._0_2_ = (char *)pcVar2;
      pcVar11 = (char *)local_e;
      pcVar6 = (char *)local_e + 1;
      local_e._2_2_ = (int)((ulong)pcVar2 >> 0x10);
      if ((char *)local_e == (char *)0xffff) {
        local_e._2_2_ = local_e._2_2_ + 0xd0;
      }
      local_e = (char *)CONCAT22(local_e._2_2_,pcVar6);
      pcVar5 = local_e;
      *pcVar2 = -((char)iVar9 + -1);
      if (pcVar6 == (char *)0xffff) {
        local_e._2_2_ = local_e._2_2_ + 0xd0;
      }
      local_e = (char *)CONCAT22(local_e._2_2_,pcVar11 + 2);
      *pcVar5 = cVar1;
      pcVar2 = local_e;
    }
  }
  goto joined_r0x16002076;
}


