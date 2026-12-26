
/* ==== FUN_13a8_0328 @ 13a8:0328 ==== 
 * signature: undefined __stdcall16far FUN_13a8_0328(void)
 * body: 13a8:0328-13a8:0378;13a8:0390-13a8:043a;13a8:043c-13a8:0446;13a8:0448-13a8:0496;13a8:0498-13a8:055a;13a8:055c-13a8:05b7
 */

void __stdcall16far FUN_13a8_0328(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 uVar8;
  undefined2 local_18;
  ulong local_14;
  undefined4 local_10;
  uint local_a;
  uint local_8;
  undefined4 local_6;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  local_6 = puVar3[1];
  uVar1 = *(undefined2 *)((int)puVar3 + 6);
  uVar6 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar4 = (int)*param_1;
  local_8 = *(uint *)(puVar3 + 6);
  iVar2 = (int)local_6;
  if (*(int *)(iVar2 + 10) != 0) {
switchD_13a8_0374_caseD_279:
    local_18 = (undefined2)*(undefined4 *)(iVar4 + 2);
    lVar7 = FUN_13d0_0430(iVar2,uVar1,local_18,*(undefined2 *)(iVar4 + 4));
    goto LAB_13a8_05a4;
  }
  switch(*(undefined2 *)(iVar2 + 8)) {
  case 0x277:
    local_14 = FUN_13a8_0036();
    goto LAB_13a8_043f;
  case 0x278:
    lVar7 = FUN_14f0_0abe();
    local_a = (uint)((ulong)lVar7 >> 0x10);
    if (lVar7 == 0) {
      FUN_13a8_00f0(&local_14,unaff_SS,9,local_10,0,local_8);
      local_14 = FUN_1560_06b0();
      lVar7 = FUN_14f0_0354((int)local_6 + 0xc,local_14);
    }
    goto LAB_13a8_05a4;
  default:
    goto switchD_13a8_0374_caseD_279;
  case 0x27b:
    lVar7 = FUN_14f0_0abe();
    local_a = (uint)((ulong)lVar7 >> 0x10);
    if (lVar7 != 0) goto LAB_13a8_05a4;
    FUN_13a8_00f0(&local_14,unaff_SS,10,local_10,0,local_8);
    local_14 = (ulong)(local_14 != 0);
LAB_13a8_043f:
    iVar2 = (int)local_6;
    goto LAB_13a8_054c;
  case 0x27c:
    lVar7 = FUN_14f0_0abe();
    local_a = (uint)((ulong)lVar7 >> 0x10);
    if (lVar7 == 0) {
      lVar7 = FUN_14f0_0abe();
      local_a = (uint)((ulong)lVar7 >> 0x10);
      if (lVar7 == 0) {
        FUN_13a8_00f0(&local_14,unaff_SS,10,local_10,1,local_8);
        lVar7 = (ulong)local_a << 0x10;
      }
    }
    goto LAB_13a8_05a4;
  case 0x27d:
    lVar7 = FUN_14f0_0abe();
    if (lVar7 != 0) goto LAB_13a8_05a4;
    lVar7 = (ulong)local_8 << 0x10;
    uVar8 = 0xb;
    break;
  case 0x27e:
    lVar7 = FUN_14f0_0abe();
    if (lVar7 != 0) goto LAB_13a8_05a4;
    lVar7 = (ulong)local_8 << 0x10;
    uVar8 = 0xc;
    break;
  case 0x27f:
    lVar7 = FUN_14f0_0abe();
    if (lVar7 != 0) goto LAB_13a8_05a4;
    lVar7 = (ulong)local_8 << 0x10;
    uVar8 = 0xd;
    break;
  case 0x280:
    lVar7 = FUN_14f0_0abe();
    if (lVar7 != 0) goto LAB_13a8_05a4;
    lVar7 = (ulong)local_8 << 0x10;
    uVar8 = 0xe;
    break;
  case 0x281:
    lVar7 = FUN_14f0_0abe();
    local_a = (uint)((ulong)lVar7 >> 0x10);
    if (lVar7 == 0) {
      FUN_13a8_00f0(&local_14,unaff_SS,0xf,local_10,0,local_8);
      lVar7 = FUN_14f0_03c4(iVar2 + 0xc,(int)((ulong)local_6 >> 0x10),local_14);
    }
    goto LAB_13a8_05a4;
  }
  local_a = 0;
  FUN_13a8_00f0(&local_14,unaff_SS,uVar8,local_10,lVar7);
LAB_13a8_054c:
  lVar7 = FUN_11f8_1000(iVar2 + 0xc,(int)((ulong)local_6 >> 0x10),local_14);
LAB_13a8_05a4:
  local_a = (uint)((ulong)lVar7 >> 0x10);
  *(undefined2 *)((int)puVar3 + 0x1a) = (int)lVar7;
  *(uint *)(puVar3 + 7) = local_a;
  return;
}


