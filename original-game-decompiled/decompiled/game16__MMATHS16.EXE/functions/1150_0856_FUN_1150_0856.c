
/* ==== FUN_1150_0856 @ 1150:0856 ==== 
 * signature: undefined __stdcall16far FUN_1150_0856(void)
 * body: 1150:0856-1150:088c;1150:088e-1150:08bc;1150:08be-1150:08c6;1150:08c8-1150:09ca;1150:09cc-1150:09d0;1150:09d2-1150:09f4;1150:09f6-1150:09fe
 */

long __stdcall16far
FUN_1150_0856(undefined2 *param_1,undefined2 *param_2,long *param_3,long param_4,long param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *local_e;
  int local_a;
  int local_8;
  long local_6;
  
  iVar6 = 1;
  if ((param_3 == (long *)0x0) || (*param_3 == 0)) {
    iVar6 = 0;
  }
  else if (*(int *)((int)*param_3 + 0x42) == 0) {
    uVar5 = (uint)param_5;
    uVar7 = uVar5;
    if (param_5 < param_4) {
      uVar7 = (uint)param_4;
    }
    if ((param_5._2_2_ <= param_4._2_2_) &&
       ((param_5._2_2_ < param_4._2_2_ || (uVar5 <= (uint)param_4)))) {
      param_4._0_2_ = uVar5;
    }
    if ((int)(uint)param_4 < 1) {
      local_a = 0;
    }
    else {
      local_a = (uint)param_4 - 1;
    }
    if ((int)uVar7 < 1) {
      local_8 = 0;
    }
    else {
      local_8 = uVar7 - 1;
    }
    iVar1 = (int)*param_3;
    iVar2 = *(int *)((int)(long *)param_3 + 2);
    if (local_a < *(int *)(iVar1 + 0x5e)) {
      if (*(int *)(iVar1 + 0x5e) + -1 < local_8) {
        local_8 = *(int *)(iVar1 + 0x5e) + -1;
      }
      iVar6 = (local_8 - local_a) + 1;
    }
    if ((*(int *)(iVar1 + 0x18) == -1) && (*(int *)(iVar1 + 0x50) == -1)) {
      local_6 = 0;
      local_e = (undefined4 *)FUN_1090_0a3a(param_3);
      if (local_a <= local_8) {
        piVar3 = (int *)*(undefined4 *)((int)*local_e + 8);
        iVar8 = local_a * 4;
        iVar6 = (local_8 - local_a) + 1;
        local_a = local_a + iVar6;
        piVar9 = (int *)(*piVar3 + iVar8);
        do {
          local_6 = local_6 + *piVar9;
          iVar6 = iVar6 + -1;
          piVar9 = piVar9 + 2;
        } while (iVar6 != 0);
      }
      if (*(int *)(iVar1 + 0x5e) + -1 < local_a) {
        local_a = *(int *)(iVar1 + 0x5e) + -1;
      }
      if (local_a < 0) {
        local_a = 0;
      }
      uVar4 = *(undefined4 *)*(undefined4 *)((int)*local_e + 8);
      *param_2 = *(undefined2 *)(local_a * 4 + (int)uVar4 + 2);
      uVar4 = *(undefined4 *)*(undefined4 *)((int)*local_e + 8);
      *param_1 = *(undefined2 *)((int)uVar4 + local_a * 4);
      return local_6;
    }
    *param_2 = *(undefined2 *)(iVar1 + 0x1a);
    *param_1 = *(undefined2 *)(iVar1 + 0x18);
    iVar6 = *(int *)(iVar1 + 0x18) * iVar6;
  }
  else {
    iVar6 = *(int *)((int)*param_3 + 0x18);
  }
  return (long)iVar6;
}


