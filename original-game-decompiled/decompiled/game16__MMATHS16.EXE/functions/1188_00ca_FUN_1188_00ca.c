
/* ==== FUN_1188_00ca @ 1188:00ca ==== 
 * signature: undefined __stdcall16far FUN_1188_00ca(void)
 * body: 1188:00ca-1188:015c;1188:015e-1188:0182
 */

undefined2 __stdcall16far FUN_1188_00ca(long param_1,undefined4 *param_2,undefined2 param_3)

{
  ulong uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  long lVar6;
  undefined4 local_6;
  
  uVar1 = *(ulong *)((int)*param_2 + 0xc);
  local_6._2_2_ = (int)(uVar1 >> 0x10);
  if (param_1 <= (long)uVar1) goto LAB_1188_016d;
  bVar2 = local_6._2_2_ < 1;
  local_6 = uVar1;
  if ((bVar2) && (((long)uVar1 < 0 || ((uint)uVar1 < 2)))) {
    local_6 = 2;
  }
  uVar3 = (uint)(CONCAT12((local_6 & 0x10000) != 0,(undefined2)local_6) >> 1);
  iVar4 = uVar3 + (uint)param_1;
  iVar5 = (local_6._2_2_ >> 1) + param_1._2_2_ + (uint)CARRY2(uVar3,(uint)param_1);
  local_6 = CONCAT22(iVar5,iVar4);
  if (iVar5 < 0) {
LAB_1188_012b:
    local_6 = param_1;
    if (param_1 < 0) {
      local_6 = 0x7fffffff;
    }
    lVar6 = FUN_1078_0c6e(1,local_6,param_2,param_3);
    if (lVar6 == 0) {
      return 0;
    }
  }
  else {
    lVar6 = FUN_1078_0c6e(1,iVar4,iVar5,param_2,param_3);
    if (lVar6 == 0) goto LAB_1188_012b;
  }
  *(long *)((int)*param_2 + 0xc) = local_6;
LAB_1188_016d:
  *(long *)((int)*param_2 + 8) = param_1;
  return (int)CONCAT31((int3)((ulong)param_1 >> 8),1);
}


