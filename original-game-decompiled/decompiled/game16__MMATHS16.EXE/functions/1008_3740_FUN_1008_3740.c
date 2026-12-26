
/* ==== FUN_1008_3740 @ 1008:3740 ==== 
 * signature: undefined __cdecl16far FUN_1008_3740(void)
 * body: 1008:3740-1008:383c
 */

int __cdecl16far
FUN_1008_3740(uint param_1,int param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_BP;
  uint uVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  int local_1a;
  undefined1 local_16 [4];
  uint local_12;
  int local_e;
  int local_c;
  int local_8;
  undefined2 local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = 0x1610;
  uVar4 = ((uint *)&UINT_1610_18aa)[param_2];
  if (((param_1 & 3) == 0) && (2 < param_2)) {
    uVar4 = uVar4 + 1;
  }
  FUN_1008_3cc6();
  uVar9 = 0;
  uVar8 = 0x3c;
  uVar7 = 0;
  uVar6 = 0x3c;
  uVar1 = (int)(param_1 + 3) >> 2;
  uVar5 = FUN_1008_0172((long)(int)param_1 * 0x16d +
                        CONCAT22(((int)(param_1 + 3) >> 0xf) + ((int)param_3 >> 0xf) +
                                 (uint)CARRY2(uVar1,param_3),uVar1 + param_3) + (long)(int)uVar4 +
                        0xe44,0x18,0);
  uVar5 = FUN_1008_0172((uint)uVar5 + param_4,
                        (int)((ulong)uVar5 >> 0x10) + ((int)param_4 >> 0xf) +
                        (uint)CARRY2((uint)uVar5,param_4),uVar6,uVar7);
  iVar2 = FUN_1008_0172((uint)uVar5 + param_5,
                        (int)((ulong)uVar5 >> 0x10) + ((int)param_5 >> 0xf) +
                        (uint)CARRY2((uint)uVar5,param_5),uVar8,uVar9);
  local_1a = iVar2 + param_6 + 0x7080;
  local_8 = param_3 + uVar4;
  local_c = param_1 + 0x50;
  local_e = param_2 + -1;
  local_12 = param_4;
  iVar3 = FUN_1008_3e30(local_16);
  if (iVar3 != 0) {
    local_1a = iVar2 + param_6 + 0x6270;
  }
  return local_1a;
}


