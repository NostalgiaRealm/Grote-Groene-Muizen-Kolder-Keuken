
/* ==== FUN_1170_07a4 @ 1170:07a4 ==== 
 * signature: undefined __stdcall16far FUN_1170_07a4(void)
 * body: 1170:07a4-1170:0804;1170:0806-1170:0870;1170:0872-1170:08b8;1170:08ba-1170:0942
 */

long __stdcall16far FUN_1170_07a4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  long lVar7;
  int local_14;
  
  FUN_1078_0f88(param_2);
  local_14 = FUN_1078_1638();
  iVar4 = (int)param_2;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  lVar7 = 0;
  if (local_14 == 0) {
    puVar6 = (undefined4 *)FUN_1078_0f16(param_1,param_2);
    uVar3 = (undefined2)((ulong)puVar6 >> 0x10);
    puVar1 = (undefined4 *)puVar6;
    lVar7 = 0;
    if (puVar1[2] != -1) {
      if (*(long *)(iVar4 + 0xe) == 0) {
        local_14 = 0xca;
        lVar7 = 0;
      }
      else {
        if ((puVar1[4] == 0) || (*(long *)puVar1[4] == 0)) {
          *(byte *)(puVar1 + 3) = *(byte *)(puVar1 + 3) | 0x80;
          puVar2 = (undefined2 *)FUN_1170_017a(*puVar6);
          lVar7 = (*(code *)*puVar2)();
          if (lVar7 == 0) {
            local_14 = DAT_1610_143e;
            if (DAT_1610_143e == 0) {
              local_14 = 0xd1;
            }
            goto LAB_1170_0910;
          }
          local_14 = (*(code *)puVar2[6])(0x1078,puVar1[2],puVar1[1],*puVar6,lVar7,param_2);
          if (local_14 != 0) goto LAB_1170_0910;
        }
        else {
          local_14 = 0;
          if ((*(byte *)(puVar1 + 3) & 0x20) != 0) {
            local_14 = FUN_1390_007e();
          }
          lVar7 = CONCAT22(*(undefined2 *)((int)puVar1 + 0x12),*(undefined2 *)(puVar1 + 4));
          puVar1[4] = 0;
          *(byte *)(puVar1 + 3) = *(byte *)(puVar1 + 3) & 0xbf;
        }
        if ((*(byte *)(puVar1 + 3) & 2) != 0) {
          FUN_11c8_00e0(lVar7);
        }
        FUN_1078_1992(puVar1[1] + 8,param_2);
      }
    }
  }
LAB_1170_0910:
  if (local_14 != 0) {
    FUN_1058_0a5e(lVar7);
    lVar7 = 0;
  }
  *(int *)(iVar4 + 0x66) = local_14;
  FUN_1078_0fbe(iVar4,uVar5);
  return lVar7;
}


