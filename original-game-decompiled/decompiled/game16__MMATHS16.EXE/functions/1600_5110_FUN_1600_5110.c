
/* ==== FUN_1600_5110 @ 1600:5110 ==== 
 * signature: undefined __stdcall16far FUN_1600_5110(void)
 * body: 1600:5110-1600:5150;1600:5152-1600:51e3
 */

void __stdcall16far FUN_1600_5110(undefined4 *param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  int local_10;
  char *local_e;
  undefined4 local_a;
  undefined4 *local_6;
  undefined2 uStack_4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  iVar2 = (int)param_2;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (*(int *)(iVar2 + 0x656) != 0) {
    cVar1 = FUN_10c8_02e2(0,*(undefined4 *)(iVar2 + 0x654));
    if (cVar1 != '\0') {
      *param_1 = DAT_1608_913e;
      ((undefined4 *)param_1)[1] = DAT_1608_9142;
      return;
    }
  }
  FUN_1020_05e0(DAT_1610_2b1c,DAT_1610_2b20,param_2);
  local_a = (undefined4 *)CONCAT22(uVar3,(undefined4 *)(iVar2 + 0xaf8));
  local_e = (char *)CONCAT22(uVar3,(char *)(iVar2 + 0x678));
  local_10 = 0x30;
  do {
    local_6 = (undefined4 *)local_a;
    uStack_4 = (undefined2)((ulong)local_a >> 0x10);
    if (*local_e != '\0') {
      cVar1 = FUN_1010_0518(local_a);
      if (cVar1 == '\0') {
        cVar1 = FUN_1010_0518(param_1);
        if (cVar1 == '\0') {
          FUN_1038_0cbc(param_1,local_a,param_1);
        }
        else {
          *param_1 = *local_a;
          ((undefined4 *)param_1)[1] = local_6[1];
        }
      }
    }
    local_a = (undefined4 *)CONCAT22(uStack_4,local_6 + 2);
    local_e = (char *)CONCAT22(local_e._2_2_,(char *)local_e + 0x18);
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  return;
}


