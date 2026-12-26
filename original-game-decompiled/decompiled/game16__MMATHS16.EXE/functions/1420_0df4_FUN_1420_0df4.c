
/* ==== FUN_1420_0df4 @ 1420:0df4 ==== 
 * signature: undefined __stdcall16far FUN_1420_0df4(void)
 * body: 1420:0df4-1420:0ed0;1420:0ed2-1420:0eea
 */

int __stdcall16far
FUN_1420_0df4(int param_1,int param_2,undefined4 param_3,uint param_4,int *param_5,
             undefined2 param_6,int param_7,undefined4 param_8)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  bool bVar8;
  bool bVar9;
  int local_a;
  int local_4;
  
  local_4 = 0;
  if ((int)param_4 <= param_2) {
    do {
      piVar3 = (int *)((int)param_3 + local_4);
      uVar4 = param_4 >> 1;
      bVar8 = true;
      piVar6 = piVar3;
      piVar7 = param_5;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        piVar2 = piVar7;
        piVar7 = piVar7 + 1;
        piVar1 = piVar6;
        piVar6 = piVar6 + 1;
        bVar8 = *piVar1 == *piVar2;
      } while (bVar8);
      bVar9 = false;
      if (bVar8) {
        iVar5 = uVar4 + ((param_4 & 1) != 0);
        bVar9 = iVar5 == 0;
        do {
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          piVar2 = piVar7;
          piVar7 = (int *)((int)piVar7 + 1);
          piVar1 = piVar6;
          piVar6 = (int *)((int)piVar6 + 1);
          bVar9 = (char)*piVar1 == (char)*piVar2;
        } while (bVar9);
      }
      if (bVar9) {
        local_a = (param_2 - local_4) - param_4;
        if (param_1 < local_a + local_4 + param_7) {
          local_a = (param_1 - local_4) - param_7;
        }
        if (0 < local_a) {
          FUN_1120_0d42((long)local_a,(char *)((int)piVar3 + param_7),param_3._2_2_,
                        (char *)((int)piVar3 + param_4),param_3._2_2_);
        }
        local_a = param_7;
        if (param_1 < param_7 + local_4) {
          local_a = param_1 - local_4;
        }
        if (0 < local_a) {
          FUN_1120_0d42((long)local_a,(int *)CONCAT22(param_3._2_2_,piVar3),param_8);
        }
        param_2 = param_2 + (param_7 - param_4);
        if (param_1 < param_2) {
          param_2 = param_1;
        }
        local_4 = local_4 + param_4;
      }
      else {
        local_4 = local_4 + 1;
      }
    } while ((int)(local_4 + param_4) <= param_2);
  }
  return param_2;
}


