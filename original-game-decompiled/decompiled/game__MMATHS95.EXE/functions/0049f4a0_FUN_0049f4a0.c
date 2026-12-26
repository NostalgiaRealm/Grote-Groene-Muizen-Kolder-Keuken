
/* ==== FUN_0049f4a0 @ 0049f4a0 ==== 
 * signature: int __stdcall FUN_0049f4a0(int * param_1, undefined1 * param_2, int param_3, undefined4 param_4, short param_5)
 * body: 0049f4a0-0049f653
 */

int FUN_0049f4a0(int *param_1,undefined1 *param_2,int param_3,undefined4 param_4,short param_5)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 *puVar6;
  short sVar7;
  size_t sVar8;
  short local_14;
  short local_12;
  undefined4 uStack_10;
  char *local_c;
  int local_8;
  undefined1 *local_4;
  
  local_8 = 0;
  puVar3 = local_4;
  if (1 < param_5) {
    local_12 = (short)param_4 / param_5;
    puVar3 = (undefined1 *)FUN_00415ce0((uint *)&DAT_00519938,(int)local_12,(uint *)0x0);
    if (puVar3 == (undefined1 *)0x0) goto LAB_0049f62a;
  }
  local_4 = (undefined1 *)(int)(short)param_4;
  pcVar4 = (char *)FUN_00415ce0((uint *)&DAT_00519928,(int)local_4 * 3,(uint *)0x0);
  if (pcVar4 != (char *)0x0) {
    local_8 = 0;
    uStack_10 = (undefined1 *)CONCAT22(uStack_10._2_2_,(undefined2)uStack_10);
    for (; 0 < param_3; param_3 = param_3 - (int)local_4) {
      if (param_5 == 0) {
        local_c = pcVar4;
        FUN_00493f40(&param_2,&local_c,(short)param_4);
        sVar8 = (int)local_c - (int)pcVar4;
        if (param_1 != (int *)0x0) {
          uVar5 = FUN_004a9710(param_1,pcVar4,sVar8);
          DAT_005125be = (short)uVar5;
          if (DAT_005125be != 0) break;
        }
        local_8 = local_8 + sVar8;
      }
      else {
        local_14 = 0;
        if (0 < param_5) {
          do {
            puVar6 = param_2 + local_14;
            if (0 < local_12) {
              sVar7 = local_12;
              puVar1 = puVar3;
              do {
                sVar7 = sVar7 + -1;
                uVar2 = *puVar6;
                puVar6 = puVar6 + param_5;
                *puVar1 = uVar2;
                puVar1 = puVar1 + 1;
              } while (sVar7 != 0);
            }
            local_c = pcVar4;
            uStack_10 = puVar3;
            FUN_00493f40(&uStack_10,&local_c,local_12);
            sVar8 = (int)local_c - (int)pcVar4;
            if (param_1 != (int *)0x0) {
              uVar5 = FUN_004a9710(param_1,pcVar4,sVar8);
              DAT_005125be = (short)uVar5;
              if (DAT_005125be != 0) goto LAB_0049f62a;
            }
            local_14 = local_14 + 1;
            local_8 = local_8 + sVar8;
          } while (local_14 < param_5);
        }
        param_2 = param_2 + (int)local_4;
      }
    }
  }
LAB_0049f62a:
  FUN_00415d60(0x519928);
  if (1 < param_5) {
    FUN_00415d60(0x519938);
  }
  return local_8;
}


