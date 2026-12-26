
/* ==== FUN_1450_0736 @ 1450:0736 ==== 
 * signature: undefined __stdcall16far FUN_1450_0736(void)
 * body: 1450:0736-1450:0872;1450:0874-1450:0986;1450:0988-1450:09e2
 */

undefined4 __stdcall16far FUN_1450_0736(undefined4 *param_1,undefined2 param_2,undefined4 param_3)

{
  uint uVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  long *plVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined1 local_48 [38];
  undefined1 local_22 [4];
  undefined4 local_1e;
  undefined4 local_1a;
  undefined4 local_16;
  undefined4 local_12;
  int local_e;
  int iStack_c;
  undefined4 local_a;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  local_e = 0;
  iStack_c = 0;
  local_a = 0;
  uVar8 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar7 = (int)*param_1;
  local_16 = *(undefined4 *)(iVar7 + 0x12);
  local_1a = *(undefined4 *)(iVar7 + 0x16);
  local_12 = *(undefined4 *)(iVar7 + 0x1a);
  local_1e = (undefined4 *)CONCAT22(param_2,param_1);
  if (param_3._2_2_ == 0) {
    puVar3 = (undefined4 *)FUN_1010_0024(local_6,0);
    puVar3 = (undefined4 *)FUN_13d8_0d6c(local_22,0x7d000000,*puVar3);
    param_3 = *puVar3;
    if (*(int *)((int)puVar3 + 2) != 0) goto LAB_1450_07bc;
LAB_1450_07ae:
    iVar7 = 2;
  }
  else {
LAB_1450_07bc:
    if (0 < (int)param_3) {
      uVar8 = (undefined2)((ulong)*(undefined4 *)*DAT_1610_29f0 >> 0x10);
      iVar7 = (int)*(undefined4 *)*DAT_1610_29f0;
      if (((((int)param_3 <= *(int *)(iVar7 + 8)) && (0 < param_3._2_2_)) &&
          (param_3._2_2_ <=
           *(int *)((int)*DAT_1610_0cc8 + *(int *)((int)param_3 * 0x18 + iVar7 + 8) * 0x166 + 0xe)))
         && (iVar7 = FUN_1040_0964(), iVar7 == 0)) {
        plVar9 = (long *)FUN_1010_02c0(param_3);
        local_4 = (undefined2)((ulong)plVar9 >> 0x10);
        local_a = *plVar9;
        if (local_a != 0) {
          FUN_13d8_07e2(0,plVar9);
        }
        *(long *)plVar9 = 0;
        FUN_13d8_020e(param_3);
      }
    }
    cVar2 = FUN_13d8_0f06(param_3);
    if (cVar2 == '\0') goto LAB_1450_07ae;
    piVar10 = (int *)FUN_1010_02c0(param_3);
    local_4 = (undefined2)((ulong)piVar10 >> 0x10);
    piVar4 = (int *)piVar10;
    if (piVar10 != (int *)0x0) {
      iVar7 = (int)local_a;
      *(undefined1 *)(piVar4 + 7) = (undefined1)local_1a;
      *piVar10 = (int)local_a;
      piVar4[1] = local_a._2_2_;
      if (local_a._2_2_ != 0 || (int)local_a != 0) {
        FUN_11b8_0dba(0,0,0,0x90000,(int)local_a,local_a._2_2_);
        FUN_11b8_0dba(0,0,0,0xa0000,iVar7,(int)((ulong)local_a >> 0x10));
        FUN_11b8_0dba(0,0,0,0xc0000,iVar7,(int)((ulong)local_a >> 0x10));
      }
      iVar7 = *(int *)((int)*local_1e + 0x10);
      FUN_1410_00b8((int)local_12,(int)((ulong)local_12 >> 0x10),iVar7,iVar7 >> 0xf,(int)local_16,
                    (int)((ulong)local_16 >> 0x10),local_1e,local_48,unaff_SS);
      FUN_1040_0ab2((int)local_12,(int)((ulong)local_12 >> 0x10),local_48,unaff_SS,0,param_3);
      uVar8 = (undefined2)((ulong)*local_1e >> 0x10);
      iVar6 = (int)*local_1e;
      uVar1 = *(uint *)(iVar6 + 0x10);
      uVar5 = uVar1 + (uint)local_12;
      iVar7 = ((int)uVar1 >> 0xf) + local_12._2_2_ + (uint)CARRY2(uVar1,(uint)local_12);
      FUN_1410_00b8(*(uint *)(iVar6 + 8) - uVar5,
                    (*(int *)(iVar6 + 10) - iVar7) - (uint)(*(uint *)(iVar6 + 8) < uVar5),uVar5,
                    iVar7,(int)local_16,(int)((ulong)local_16 >> 0x10),local_1e,local_48,unaff_SS);
      if ((char)piVar4[7] == '\v') {
        piVar10 = (int *)CONCAT22(local_4,piVar4);
        uVar8 = 0;
        uVar11 = FUN_1410_0628(1,0,0,0x5249,0x5343,local_48,unaff_SS);
        local_a = CONCAT22((int)((ulong)uVar11 >> 0x10),(int)local_a);
        FUN_13d8_0902(uVar11,uVar8,piVar10);
        FUN_13d8_0902(0,0x60000,piVar4,local_4);
        FUN_1058_0a5e(uVar11);
      }
      else {
        FUN_1040_0ab2(1,0,local_48,unaff_SS,3,param_3);
      }
      iVar7 = local_e;
      if (DAT_1610_2d6a != 0) {
        if (DAT_1610_2d6a == 0x10) {
          DAT_1610_2d6a = 0;
        }
        else {
          iStack_c = -0x7ffc;
          iVar7 = 0xbbe;
        }
      }
      if (iStack_c == 0 && iVar7 == 0) {
        *(byte *)((int)piVar4 + 0xd) = *(byte *)((int)piVar4 + 0xd) | 8;
      }
      FUN_1220_0868();
      goto LAB_1450_09d8;
    }
    iVar7 = 0xbc5;
  }
  iStack_c = -0x7ffc;
LAB_1450_09d8:
  return CONCAT22(iStack_c,iVar7);
}


