
/* ==== FUN_1390_01b6 @ 1390:01b6 ==== 
 * signature: undefined __stdcall16far FUN_1390_01b6(void)
 * body: 1390:01b6-1390:0224;1390:0226-1390:0236;1390:0238-1390:0274;1390:0276-1390:0318
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __stdcall16far FUN_1390_01b6(char param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  long local_e;
  int local_4;
  
  local_e = 0;
  local_4 = 0;
  FUN_1078_0f88((int)param_3,param_3._2_2_);
  puVar4 = (undefined4 *)FUN_1078_0f16(param_2,param_3);
  uVar3 = (undefined2)((ulong)puVar4 >> 0x10);
  puVar1 = (undefined4 *)puVar4;
  if (puVar1[2] != -1) {
    if ((*(byte *)(puVar1 + 3) & 0xc0) == 0) {
      if ((*(byte *)(puVar1 + 3) & 0x20) == 0) {
        if (*(long *)((int)param_3 + 0xe) == 0) {
          local_4 = 0xca;
        }
        else {
          puVar2 = (undefined2 *)FUN_1170_017a(*puVar4);
          local_e = (*(code *)*puVar2)(0x1170,puVar1[1],*puVar4,param_3);
          if (local_e == 0) {
            local_4 = DAT_1610_143e;
            if (DAT_1610_143e == 0) {
              local_4 = 0xd1;
            }
          }
          else {
            *(int *)(puVar1 + 4) = (int)local_e;
            *(undefined2 *)((int)puVar1 + 0x12) = (int)((ulong)local_e >> 0x10);
            FUN_1010_0446(0,local_e);
            local_4 = FUN_1078_1ce4(puVar1[2] + 8,*(undefined4 *)((int)param_3 + 0xe));
            *(byte *)(puVar1 + 3) = *(byte *)(puVar1 + 3) | 0x20;
            _DAT_1610_279e = 0;
            if (param_1 != '\0') {
              local_4 = FUN_1390_007e(param_1,puVar4,param_2,param_3);
            }
          }
        }
      }
      else {
        local_4 = FUN_1390_007e(param_1,puVar4,param_2,(int)param_3,param_3._2_2_);
      }
    }
    else {
      FUN_10c8_1118(param_2,param_3);
    }
  }
  if (local_4 != 0) {
    FUN_1058_0a5e(local_e);
    puVar1[4] = 0;
  }
  *(int *)((int)param_3 + 0x66) = local_4;
  FUN_1078_0fbe((int)param_3,param_3._2_2_);
  return local_4;
}


