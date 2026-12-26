
/* ==== FUN_15b0_0b8f @ 15b0:0b8f ==== 
 * signature: undefined __stdcall16far FUN_15b0_0b8f(void)
 * body: 15b0:0b8f-15b0:0de7
 */

int * __stdcall16far
FUN_15b0_0b8f(int *param_1,int param_2,int param_3,uint param_4,int param_5,undefined2 param_6)

{
  undefined2 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  int local_14;
  undefined4 local_12;
  uint local_e;
  undefined4 local_c;
  
  local_14 = 0;
  if (param_3 != 0) {
    if (((int *)param_1 == (int *)0x0) && (param_1._2_2_ == 0)) {
      param_1 = (int *)FUN_1130_05c4((param_3 + -1) * 8 + 0x10,0);
      uVar6 = (undefined2)((ulong)param_1 >> 0x10);
      if (param_1 == (int *)0x0) {
        return (int *)0x0;
      }
      uVar5 = FUN_11f0_07ce();
      puVar1 = *(undefined2 **)param_1;
      *puVar1 = uVar5;
      ((undefined2 *)puVar1)[1] = uVar6;
      *(undefined2 *)((int)*(undefined4 *)param_1 + 4) = 0;
      *(int *)((int)*(undefined4 *)param_1 + 6) = param_3 + -1;
    }
    local_c = (int *)CONCAT22(((int *)param_1)[1],(int *)(*param_1 + 8));
    if (param_2 == 0) {
      puVar3 = (undefined1 *)(param_5 + 0x28);
    }
    else {
      puVar3 = (undefined1 *)(param_5 + 0x28 + (param_4 - 1) * 4);
    }
    local_12 = (undefined1 *)CONCAT22(param_6,puVar3);
    if (param_2 != 0) {
      for (local_e = 0; local_e < param_3 - param_4; local_e = local_e + 1) {
        *local_c = local_14;
        iVar2 = local_14 + -0x1ff;
        uVar6 = (undefined2)((ulong)local_c >> 0x10);
        piVar4 = (int *)local_c;
        piVar4[3] = iVar2;
        piVar4[2] = iVar2;
        piVar4[1] = iVar2;
        local_c = (int *)CONCAT22(uVar6,piVar4 + 4);
        local_14 = local_14 + 1;
      }
    }
    for (local_e = 0; local_e < param_4; local_e = local_e + 1) {
      *local_c = local_14;
      uVar6 = (undefined2)((ulong)local_12 >> 0x10);
      puVar3 = (undefined1 *)local_12;
      uVar5 = (undefined2)((ulong)local_c >> 0x10);
      piVar4 = (int *)local_c;
      piVar4[1] = CONCAT11(puVar3[2],puVar3[2]);
      piVar4[2] = CONCAT11(puVar3[1],puVar3[1]);
      piVar4[3] = CONCAT11(*local_12,*local_12);
      if (param_2 == 0) {
        puVar3 = puVar3 + 4;
      }
      else {
        puVar3 = puVar3 + -4;
      }
      local_12 = (undefined1 *)CONCAT22(uVar6,puVar3);
      local_c = (int *)CONCAT22(uVar5,piVar4 + 4);
      local_14 = local_14 + 1;
    }
    if (param_2 == 0) {
      for (local_e = 0; local_e < param_3 - param_4; local_e = local_e + 1) {
        *local_c = local_14;
        iVar2 = local_14 + 0x101;
        uVar6 = (undefined2)((ulong)local_c >> 0x10);
        piVar4 = (int *)local_c;
        piVar4[3] = iVar2;
        piVar4[2] = iVar2;
        piVar4[1] = iVar2;
        local_c = (int *)CONCAT22(uVar6,piVar4 + 4);
        local_14 = local_14 + 1;
      }
    }
  }
  return param_1;
}


