
/* ==== FUN_1388_017a @ 1388:017a ==== 
 * signature: undefined __stdcall16far FUN_1388_017a(void)
 * body: 1388:017a-1388:028c
 */

undefined2 __stdcall16far
FUN_1388_017a(undefined4 param_1,undefined4 param_2,undefined4 param_3,long param_4,
             undefined4 *param_5,undefined2 param_6)

{
  long *plVar1;
  ulong uVar2;
  undefined4 *puVar3;
  long lVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined2 uVar9;
  int iStack_c;
  undefined4 local_a;
  undefined4 local_6;
  uint uVar4;
  
  uVar9 = (undefined2)((ulong)*param_5 >> 0x10);
  iVar7 = (int)*param_5;
  uVar2 = *(ulong *)(iVar7 + 4);
  if ((long)uVar2 <= *(long *)(iVar7 + 8)) {
    iVar6 = (int)((long)uVar2 >> 0x11);
    iVar7 = (int)(((ulong)((uVar2 & 0x10000) != 0) << 0x10 | uVar2 & 0xffff) >> 1);
    local_a = CONCAT22(iVar6,iVar7);
    if ((iVar6 < 1) && ((iVar6 < 0 || (iVar7 == 0)))) {
      local_a = 1;
    }
    iVar7 = FUN_1078_0c6e();
    if (iVar6 == 0 && iVar7 == 0) {
      return DAT_1610_143e;
    }
    *(long *)((int)*param_5 + 4) = local_a + uVar2;
  }
  iVar7 = (int)((ulong)*param_5 >> 0x10);
  iVar6 = (int)*param_5;
  lVar5 = *(long *)(iVar6 + 8) - param_4;
  uVar8 = iVar6 + 0x10;
  uVar4 = (uint)(param_4 << 4);
  puVar3 = (undefined4 *)(uVar4 + uVar8);
  iVar7 = ((int)((ulong)(param_4 << 4) >> 0x10) + (uint)CARRY2(uVar4,uVar8)) * 0x1000 + iVar7;
  local_6 = (undefined4 *)CONCAT22(iVar7,puVar3);
  if (0 < lVar5) {
    FUN_1120_0d42(lVar5 * 0x10,puVar3 + 4,iVar7 + (-(uint)((undefined4 *)0xffef < puVar3) & 0xd0),
                  local_6);
  }
  puVar3[1] = param_2;
  puVar3[2] = param_1;
  *local_6 = param_3;
  plVar1 = (long *)((int)*param_5 + 8);
  *plVar1 = *plVar1 + 1;
  return 0;
}


