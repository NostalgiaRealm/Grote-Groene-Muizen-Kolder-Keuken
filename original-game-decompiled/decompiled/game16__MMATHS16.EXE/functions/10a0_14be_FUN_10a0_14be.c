
/* ==== FUN_10a0_14be @ 10a0:14be ==== 
 * signature: undefined __stdcall16far FUN_10a0_14be(void)
 * body: 10a0:14be-10a0:160e
 */

void __stdcall16far
FUN_10a0_14be(undefined4 *param_1,uint param_2,undefined2 param_3,int *param_4,uint *param_5,
             long *param_6,undefined2 param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar4;
  long lVar5;
  uint uVar6;
  uint uVar7;
  undefined2 unaff_SS;
  undefined4 uVar8;
  int *piVar9;
  undefined2 uVar10;
  uint *puVar11;
  undefined2 uVar12;
  undefined4 uStack_1e;
  undefined2 local_c;
  int local_a;
  int iStack_8;
  uint local_6;
  uint uStack_4;
  uint uVar3;
  
  lVar5 = *param_6;
  local_6 = (uint)lVar5;
  uStack_4 = (uint)((ulong)lVar5 >> 0x10);
  if (((lVar5 < -29999) && (-2 < (int)uStack_4)) && ((uStack_4 < 0x8000 || (0x8acc < local_6)))) {
    uStack_4 = -(int)*param_6 + 0x8ad0;
    FUN_1220_02aa((int)*param_1,(int)((ulong)*param_1 >> 0x10),param_2,param_3,&local_c,unaff_SS,
                  -(int)*param_6 + -29999);
    FUN_1120_0e94(0x30,0,param_6,param_7);
    param_6[uStack_4 * 3] = CONCAT22(local_6,iStack_8);
    (param_6 + uStack_4 * 3)[1] = CONCAT22(local_6,iStack_8);
  }
  puVar11 = (uint *)param_5;
  uVar12 = (undefined2)((ulong)param_5 >> 0x10);
  piVar9 = (int *)param_4;
  uVar10 = (undefined2)((ulong)param_4 >> 0x10);
  FUN_10a0_12ca(param_1,param_2,param_3,piVar9,uVar10,puVar11,uVar12,param_6 + 9,param_7,3);
  FUN_10a0_12ca(param_1,param_2,param_3,piVar9,uVar10,puVar11,uVar12,param_6 + 6,param_7,2);
  FUN_10a0_12ca(param_1,param_2,param_3,piVar9,uVar10,puVar11,uVar12,param_6 + 3,param_7,1);
  lVar5 = *param_6;
  iVar1 = *(int *)((int)param_6 + 2);
  local_6 = (uint)lVar5;
  uStack_4 = (uint)((ulong)lVar5 >> 0x10);
  local_a = (int)param_6[1];
  iStack_8 = (int)((ulong)param_6[1] >> 0x10);
  if ((-1 < iVar1) && ((0 < iVar1 || (local_6 != 0)))) {
    if ((*(int *)((int)param_6 + 6) < 1) && ((*(int *)((int)param_6 + 6) < 0 || (local_a == 0)))) {
      local_a = local_6;
      iStack_8 = iVar1;
    }
    iVar1 = *param_4;
    uVar8 = FUN_11e0_0584(param_2 + iVar1,param_3,lVar5 + -1,param_2 + *param_5,param_3);
    local_c = (undefined2)((ulong)uVar8 >> 0x10);
    uVar6 = FUN_11e0_0584(param_2 + iVar1,param_3,
                          (CONCAT22(iStack_8,local_a) - CONCAT22(uStack_4,local_6)) + 1,uVar8);
    uVar7 = (uint)uVar8 - param_2;
    iVar1 = -(uint)((uint)uVar8 < param_2);
    uStack_1e = CONCAT22(iVar1,uVar7);
    uVar2 = *param_5;
    uVar3 = *param_5;
    uVar4 = puVar11[1];
    *(uint *)(param_6 + 2) = (uVar7 - uVar3) + 1;
    *(int *)((int)param_6 + 10) =
         ((iVar1 - uVar4) - (uint)(uVar7 < uVar2)) + (uint)(0xfffe < uVar7 - uVar3);
    *(undefined4 *)param_5 = uStack_1e;
    *param_1 = *(undefined4 *)param_4;
    *param_4 = uVar6 - param_2;
    piVar9[1] = -(uint)(uVar6 < param_2);
  }
  return;
}


