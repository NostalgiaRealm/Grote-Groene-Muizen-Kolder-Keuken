
/* ==== FUN_1388_15b6 @ 1388:15b6 ==== 
 * signature: undefined __stdcall16far FUN_1388_15b6(void)
 * body: 1388:15b6-1388:16af
 */

void __stdcall16far FUN_1388_15b6(char param_1,undefined4 param_2,int param_3,undefined2 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_c;
  long local_6;
  
  FUN_1078_0f88((int)param_2,param_2._2_2_);
  FUN_1078_0f88(param_3,param_4);
  *(undefined1 *)((int)param_2 + 0x68) = 0;
  local_c = FUN_1388_04ae(*(undefined4 *)((int)*(undefined4 *)(param_3 + 0x16) + 4),(int)param_2,
                          param_2._2_2_);
  if (local_c == 0) {
    local_c = FUN_1388_12e4(param_1,(int)param_2,param_2._2_2_,param_3,param_4);
    if (local_c == 0) {
      if (param_1 != '\0') {
        uVar4 = 2;
        uVar3 = param_2;
        uVar2 = FUN_1388_2060(0,0,*(undefined4 *)((int)param_2 + 0x12),(int)param_2,param_2._2_2_);
        local_c = FUN_1388_0cea(uVar2,uVar4,uVar3);
        if (local_c != 0) goto LAB_1388_168e;
      }
      local_6 = 3;
      if (3 < *(long *)((int)*(undefined4 *)(param_3 + 0x16) + 8)) {
        do {
          uVar3 = FUN_1078_0f16(local_6,param_3,param_4);
          uVar1 = (undefined2)((ulong)uVar3 >> 0x10);
          if ((*(byte *)((int)uVar3 + 0xc) & 4) == 0) {
            *(undefined4 *)((int)uVar3 + 0x10) = 0;
          }
          local_6 = local_6 + 1;
        } while (local_6 < *(long *)((int)*(undefined4 *)(param_3 + 0x16) + 8));
      }
    }
  }
LAB_1388_168e:
  FUN_1078_0fbe(param_3,param_4);
  FUN_1078_0fbe(param_2);
  *(int *)(param_3 + 0x66) = local_c;
  return;
}


