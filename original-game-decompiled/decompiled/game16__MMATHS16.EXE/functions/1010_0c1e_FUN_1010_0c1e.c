
/* ==== FUN_1010_0c1e @ 1010:0c1e ==== 
 * signature: undefined __stdcall16far FUN_1010_0c1e(void)
 * body: 1010:0c1e-1010:0c36;1010:0c38-1010:0c72;1010:0c74-1010:0d47
 */

void __stdcall16far FUN_1010_0c1e(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  bool bVar9;
  undefined2 local_8;
  undefined4 local_6;
  
  bVar9 = *(int *)&DAT_1610_07f6 == *(int *)&DAT_1610_05b0;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  iVar7 = *(int *)(iVar6 + 0x5a) * 4;
  iVar1 = *(int *)(iVar7 + 0x6ca8);
  uVar2 = *(undefined2 *)(iVar7 + 0x6caa);
  bVar3 = false;
  *(undefined2 *)(iVar1 + 0xe8) = 0;
  if (bVar9) {
    uVar5 = uVar2;
    uVar4 = FUN_1060_0590(0x1610);
    local_6 = CONCAT22(uVar5,uVar4);
    if ((*(int *)(iVar1 + 0x1a) != 0) && (*(int *)&DAT_1610_0190 == 0)) {
      bVar3 = true;
      local_8 = *(undefined2 *)(iVar1 + 0x1a);
      *(undefined2 *)(iVar1 + 0x1a) = 0;
    }
  }
  else {
    local_6 = *(undefined4 *)&DAT_1610_0810;
  }
  FUN_1010_0878(local_6,(int)*(undefined4 *)(iVar6 + 0x18),
                (int)((ulong)*(undefined4 *)(iVar6 + 0x18) >> 0x10),
                (int)*(undefined4 *)(iVar6 + 0x1c),
                (int)((ulong)*(undefined4 *)(iVar6 + 0x1c) >> 0x10));
  uVar8 = (undefined2)local_6;
  uVar5 = (undefined2)((ulong)local_6 >> 0x10);
  FUN_1010_0ada(uVar8,uVar5,iVar1,uVar2);
  if (bVar3) {
    *(undefined2 *)(iVar1 + 0x1a) = local_8;
  }
  if (*(int *)(iVar1 + 0x136) != 0) {
    FUN_1168_0758(*(undefined2 *)(iVar1 + 0x13a),*(undefined2 *)(iVar1 + 0x138),uVar8,uVar5);
  }
  if ((bVar9) &&
     ((*(int *)&DAT_1610_2954 != 0 || (*(int *)((int)(undefined4 *)&DAT_1610_2954 + 2) != 0)))) {
    FUN_1360_0956(uVar8,uVar5);
  }
  iVar6 = FUN_1010_07d6(uVar8,uVar5,*(undefined2 *)(iVar1 + 8));
  if ((iVar6 == 1) && (*(int *)(iVar1 + 8) != *(int *)&DAT_1610_07e4)) {
    *(undefined2 *)(iVar1 + 0xe8) = 1;
  }
  if (bVar9) {
    FUN_1060_0d6e(uVar8,uVar5);
  }
  return;
}


