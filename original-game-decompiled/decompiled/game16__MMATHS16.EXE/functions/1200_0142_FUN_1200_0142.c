
/* ==== FUN_1200_0142 @ 1200:0142 ==== 
 * signature: undefined __stdcall16far FUN_1200_0142(void)
 * body: 1200:0142-1200:031f
 */

int * __stdcall16far
FUN_1200_0142(undefined2 param_1,undefined4 param_2,undefined2 param_3,int param_4,
             undefined2 param_5,int param_6)

{
  uint *puVar1;
  undefined2 *puVar2;
  int *piVar3;
  int *piVar4;
  int in_DX;
  int iVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 uVar10;
  int local_a;
  undefined4 local_8;
  
  local_a = 0;
  piVar4 = (int *)FUN_1138_03ea();
  local_8 = (int *)CONCAT22(in_DX,piVar4);
  if ((piVar4 != (int *)0x0) || (in_DX != 0)) {
    uVar10 = FUN_1138_03fa(1,0);
    puVar2 = *(undefined2 **)local_8;
    *puVar2 = (int)uVar10;
    ((undefined2 *)puVar2)[1] = (int)((ulong)uVar10 >> 0x10);
    piVar3 = *(int **)local_8;
    if ((*piVar3 != 0) || (((int *)piVar3)[1] != 0)) {
      iVar5 = *local_8;
      iVar6 = piVar4[1];
      *(undefined2 *)(iVar5 + 6) = param_3;
      *(int *)(iVar5 + 8) = param_4;
      *(undefined2 *)(iVar5 + 10) = param_5;
      *(int *)(iVar5 + 0xc) = param_6;
      uVar7 = (undefined2)((ulong)*(undefined4 *)local_8 >> 0x10);
      iVar5 = (int)*(undefined4 *)local_8;
      FUN_10b0_0b18(*(undefined2 *)(iVar5 + 0x2a),*(undefined2 *)(iVar5 + 0x2c));
      if (((int)param_2 == 0) && (param_2._2_2_ == 0)) {
        uVar10 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*DAT_1610_295c + 0x16);
        uVar8 = (undefined2)((ulong)uVar10 >> 0x10);
        iVar5 = (int)uVar10;
        uVar7 = *(undefined2 *)(iVar5 + 0x2c);
        uVar9 = (undefined2)((ulong)*(undefined4 *)local_8 >> 0x10);
        iVar6 = (int)*(undefined4 *)local_8;
        *(undefined2 *)(iVar6 + 0x2a) = *(undefined2 *)(iVar5 + 0x2a);
        *(undefined2 *)(iVar6 + 0x2c) = uVar7;
      }
      else {
        *(undefined2 *)((int)*(undefined4 *)local_8 + 0x1e) = *(undefined2 *)((int)param_2 + 0x1e);
        *(undefined2 *)((int)*(undefined4 *)local_8 + 0x20) = *(undefined2 *)((int)param_2 + 0x20);
        *(undefined2 *)((int)*(undefined4 *)local_8 + 0x22) = *(undefined2 *)((int)param_2 + 0x22);
        *(undefined2 *)((int)*(undefined4 *)local_8 + 0x24) = *(undefined2 *)((int)param_2 + 0x24);
        uVar7 = *(undefined2 *)((int)param_2 + 0x2c);
        uVar8 = (undefined2)((ulong)*(undefined4 *)local_8 >> 0x10);
        iVar5 = (int)*(undefined4 *)local_8;
        *(undefined2 *)(iVar5 + 0x2a) = *(undefined2 *)((int)param_2 + 0x2a);
        *(undefined2 *)(iVar5 + 0x2c) = uVar7;
        FUN_1080_0d80(*local_8 + 4,piVar4[1],param_6 - param_4,
                      *(undefined2 *)((int)*(undefined4 *)local_8 + 0x20));
        puVar1 = (uint *)((int)*(undefined4 *)local_8 + 4);
        *puVar1 = *puVar1 | 0x8000;
      }
      iVar5 = FUN_1088_0bdc(*local_8 + 0x2a,piVar4[1]);
      if (iVar5 == 0) {
        local_a = FUN_1140_0b4b(param_1,&param_3,unaff_SS,piVar4,in_DX);
      }
    }
  }
  if ((local_a == 0) && ((piVar4 != (int *)0x0 || (in_DX != 0)))) {
    FUN_1140_0e89(piVar4,in_DX);
    local_8 = (int *)0x0;
  }
  return local_8;
}


