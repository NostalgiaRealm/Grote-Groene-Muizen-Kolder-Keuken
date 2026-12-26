
/* ==== FUN_1180_0a1c @ 1180:0a1c ==== 
 * signature: undefined __stdcall16far FUN_1180_0a1c(void)
 * body: 1180:0a1c-1180:0bf8;1180:0bfa-1180:0c2a
 */

undefined2 __stdcall16far
FUN_1180_0a1c(int param_1,undefined2 param_2,int *param_3,int *param_4,uint *param_5,
             undefined2 param_6)

{
  uint uVar1;
  uint uVar2;
  byte bVar6;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  bool bVar16;
  undefined4 uVar17;
  long lVar18;
  uint *puVar19;
  int local_22;
  int local_1e;
  int local_10;
  int *local_e;
  int iStack_c;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = param_4;
  local_a = param_3;
  local_10 = param_1 / 2;
  puVar19 = (uint *)param_5;
  uVar14 = (undefined2)((ulong)param_5 >> 0x10);
  uVar17 = FUN_1068_0574(puVar19,uVar14);
  iVar8 = (int)((ulong)uVar17 >> 0x10);
  local_1e = 0;
  lVar18 = FUN_1180_09a2((int)*(undefined4 *)param_5,(int)((ulong)*(undefined4 *)param_5 >> 0x10),
                         param_6);
  iVar7 = (int)((ulong)lVar18 >> 0x10);
  uVar2 = (uint)lVar18;
  uVar3 = (uint)((uint)uVar17 < uVar2);
  uVar1 = iVar8 - iVar7;
  bVar16 = (int)(uVar1 - uVar3) < 0;
  if ((uVar1 == uVar3 || bVar16) &&
     (((bVar16 || ((uint)uVar17 - uVar2 < 0x800)) &&
      (bVar6 = (byte)((ulong)uVar17 >> 8),
      FUN_1078_0c6e(1,CONCAT11(bVar6 + 8,(char)uVar17),iVar8 + (uint)(0xf7 < bVar6),puVar19,uVar14),
      DAT_1610_143e != 0)))) {
    return 0xff94;
  }
  uVar3 = uVar2 + *param_5;
  iVar8 = (iVar7 + (uint)CARRY2(uVar2,*param_5)) * 0x1000 + puVar19[1];
  local_22 = 2;
  local_e = (int *)(uVar3 + 2);
  iStack_c = iVar8 + (-(uint)(0xfffd < uVar3) & 0xd0);
  do {
    if (local_10 == 0) {
LAB_1180_0bfa:
      FUN_1180_09f6(local_22,uVar3,iVar8,param_6);
      FUN_1180_09cc(local_22 + lVar18,(int)*(undefined4 *)param_5,
                    (int)((ulong)*(undefined4 *)param_5 >> 0x10),param_6);
      return 0;
    }
    uVar15 = (undefined2)((ulong)local_a >> 0x10);
    uVar14 = (undefined2)((ulong)local_6 >> 0x10);
    piVar13 = (int *)local_6;
    piVar11 = (int *)local_a;
    while (*piVar11 == *piVar13) {
      piVar11 = piVar11 + 1;
      piVar13 = piVar13 + 1;
      local_10 = local_10 + -1;
      if (local_10 == 0) goto LAB_1180_0bfa;
    }
    iVar4 = FUN_1008_06ae(piVar11,uVar15,(int *)local_a,uVar15);
    iVar7 = iStack_c + (-(uint)((int *)0xfffd < local_e) & 0xd0);
    piVar10 = local_e + 2;
    iVar9 = iVar7 + (-(uint)((int *)0xfffd < local_e + 1) & 0xd0);
    piVar12 = piVar11;
    do {
      if (*piVar13 == *piVar12) break;
      *piVar10 = *piVar13;
      piVar12 = piVar12 + 1;
      piVar13 = piVar13 + 1;
      bVar16 = (int *)0xfffd < piVar10;
      piVar10 = piVar10 + 1;
      if (bVar16) {
        iVar9 = iVar9 + 8;
      }
      local_10 = local_10 + -1;
    } while (local_10 != 0);
    local_a = (int *)CONCAT22(uVar15,piVar12);
    local_6 = (int *)CONCAT22(uVar14,piVar13);
    iVar5 = FUN_1008_06ae(piVar12,uVar15,piVar11,uVar15);
    local_22 = local_22 + 4 + iVar5;
    FUN_1180_09f6(iVar5,local_e,iStack_c,param_6);
    FUN_1180_09f6(local_1e + iVar4,local_e + 1,iVar7,param_6);
    local_1e = local_1e + iVar4 + iVar5;
    local_e = piVar10;
    iStack_c = iVar9;
  } while( true );
}


