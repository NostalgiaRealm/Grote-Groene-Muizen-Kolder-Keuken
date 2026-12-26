
/* ==== FUN_1148_001f @ 1148:001f ==== 
 * signature: undefined __stdcall16far FUN_1148_001f(void)
 * body: 1148:001f-1148:01cc
 */

int * __stdcall16far
FUN_1148_001f(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5,undefined2 param_6,int param_7)

{
  uint *puVar1;
  int iVar2;
  undefined2 *puVar3;
  int *piVar4;
  int *piVar5;
  int in_DX;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  int local_a;
  undefined4 local_8;
  
  local_a = 0;
  piVar5 = (int *)FUN_1138_03ea();
  local_8 = (int *)CONCAT22(in_DX,piVar5);
  if ((piVar5 == (int *)0x0) && (in_DX == 0)) goto LAB_1148_018e;
  if ((piVar5 != (int *)0x0) || (in_DX != 0)) {
    uVar9 = FUN_1138_03fa(1,0);
    puVar3 = *(undefined2 **)local_8;
    *puVar3 = (int)uVar9;
    ((undefined2 *)puVar3)[1] = (int)((ulong)uVar9 >> 0x10);
    piVar4 = *(int **)local_8;
    if ((*piVar4 == 0) && (((int *)piVar4)[1] == 0)) goto LAB_1148_018e;
    iVar6 = *local_8;
    iVar2 = piVar5[1];
    *(undefined2 *)(iVar6 + 6) = param_4;
    *(int *)(iVar6 + 8) = param_5;
    *(undefined2 *)(iVar6 + 10) = param_6;
    *(int *)(iVar6 + 0xc) = param_7;
    *(undefined2 *)((int)*(undefined4 *)local_8 + 0x20) = 1;
    *(undefined2 *)((int)*(undefined4 *)local_8 + 0x1e) = 0;
    *(undefined2 *)((int)*(undefined4 *)local_8 + 0x22) = 1;
    *(undefined2 *)((int)*(undefined4 *)local_8 + 0x24) = 1;
    FUN_1080_0d80(*local_8 + 4,piVar5[1],param_7 - param_5,
                  *(undefined2 *)((int)*(undefined4 *)local_8 + 0x20));
    puVar1 = (uint *)((int)*(undefined4 *)local_8 + 4);
    *puVar1 = *puVar1 | 0x8000;
    uVar7 = (undefined2)((ulong)*(undefined4 *)local_8 >> 0x10);
    iVar6 = (int)*(undefined4 *)local_8;
    FUN_10b0_0b18(*(undefined2 *)(iVar6 + 0x2a),*(undefined2 *)(iVar6 + 0x2c));
    uVar7 = DAT_1610_0776._2_2_;
    uVar8 = (undefined2)((ulong)*(undefined4 *)local_8 >> 0x10);
    iVar6 = (int)*(undefined4 *)local_8;
    *(undefined2 *)(iVar6 + 0x2a) = (undefined2)DAT_1610_0776;
    *(undefined2 *)(iVar6 + 0x2c) = uVar7;
    iVar6 = FUN_1088_0bdc(*local_8 + 0x2a,piVar5[1]);
    if (iVar6 != 0) {
      uVar7 = (undefined2)((ulong)*(undefined4 *)local_8 >> 0x10);
      iVar6 = (int)*(undefined4 *)local_8;
      *(undefined2 *)(iVar6 + 0x2a) = 0;
      *(undefined2 *)(iVar6 + 0x2c) = 0;
      goto LAB_1148_018e;
    }
  }
  local_a = FUN_1140_0b4b(param_1,&param_4,unaff_SS,piVar5,in_DX);
LAB_1148_018e:
  if ((local_a == 0) && ((piVar5 != (int *)0x0 || (in_DX != 0)))) {
    FUN_1140_0e89(piVar5,in_DX);
    local_8 = (int *)0x0;
  }
  return local_8;
}


