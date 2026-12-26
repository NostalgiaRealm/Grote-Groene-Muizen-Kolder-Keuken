
/* ==== FUN_10a0_05b0 @ 10a0:05b0 ==== 
 * signature: undefined __stdcall16far FUN_10a0_05b0(void)
 * body: 10a0:05b0-10a0:0704
 */

int __stdcall16far
FUN_10a0_05b0(uint param_1,long param_2,int param_3,int param_4,int *param_5,undefined4 *param_6)

{
  int *piVar1;
  long lVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_22;
  undefined2 uStack_20;
  int local_1a;
  int local_18;
  int local_16;
  undefined4 local_c;
  
  lVar2 = *(long *)*(undefined4 *)((int)*param_6 + 0x3e);
  uVar3 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)param_5 + 4);
  uVar4 = (undefined2)((ulong)param_5 >> 0x10);
  uVar9 = (uint)param_2;
  iVar7 = (int)((ulong)param_2 >> 0x10);
  local_18 = FUN_10a0_054a(uVar9,iVar7,(int *)param_5,uVar4);
  local_1a = 0;
  uVar5 = param_1 + uVar9;
  iVar8 = ((int)param_1 >> 0xf) + iVar7 + (uint)CARRY2(param_1,uVar9);
  local_c = CONCAT22(iVar8,uVar5);
  if ((iVar7 <= iVar8) && ((iVar7 < iVar8 || (uVar9 < uVar5)))) {
    local_16 = local_18 << 2;
    do {
      piVar1 = (int *)*param_5;
      iVar8 = ((int *)param_5)[1];
      if (local_18 < *piVar1) {
        piVar6 = (int *)((int)piVar1 + local_16 + 0x18);
        iVar7 = iVar8;
      }
      else {
        piVar6 = (int *)0x0;
        iVar7 = 0;
      }
      local_22 = (int)uVar3;
      local_22 = *(int *)((int)piVar1 + local_16 + 0x16) * 0x12 + local_22;
      uStack_20 = (undefined2)((ulong)uVar3 >> 0x10);
      if ((iVar7 == 0 && piVar6 == (int *)0x0) || (local_c <= *piVar6)) {
        iVar8 = uVar5 - (int)param_2;
      }
      else {
        iVar8 = *piVar6 - (int)param_2;
      }
      FUN_10a0_01d2(local_22,uStack_20,1,param_6);
      if (param_4 != 0) {
        iVar7 = FUN_1150_02ee(iVar8,0,lVar2 + param_2);
        local_1a = local_1a + iVar7;
      }
      if (param_3 != 0) {
        FUN_10a8_019c(iVar8,0,lVar2 + param_2);
      }
      FUN_10a0_01d2(local_22,uStack_20,0,param_6);
      local_16 = local_16 + 4;
      local_18 = local_18 + 1;
      param_2 = param_2 + iVar8;
    } while (param_2 < local_c);
  }
  return local_1a;
}


