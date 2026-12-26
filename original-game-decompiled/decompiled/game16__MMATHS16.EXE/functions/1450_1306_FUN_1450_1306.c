
/* ==== FUN_1450_1306 @ 1450:1306 ==== 
 * signature: undefined __stdcall16far FUN_1450_1306(void)
 * body: 1450:1306-1450:13cc
 */

undefined4 __stdcall16far FUN_1450_1306(undefined4 *param_1,undefined2 param_2,byte *param_3)

{
  uint uVar1;
  byte *pbVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint local_c;
  long local_a;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uStack_4 = 0;
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  if (*param_3 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = (byte *)param_3;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    local_c = ~uVar1 - 1;
  }
  else {
    local_c = (uint)*param_3;
  }
  local_a = (long)(int)local_c;
  uVar4 = FUN_1068_082c();
  *(int *)param_1 = (int)uVar4;
  *(undefined2 *)((int)param_1 + 2) = (int)((ulong)uVar4 >> 0x10);
  if (DAT_1610_143e == 0) {
    FUN_1010_0446(0,*param_1);
    FUN_1120_0d42(local_a,*(undefined4 *)*param_1,(byte *)CONCAT22(uVar3,(byte *)param_3 + 1));
    *(undefined1 *)((int)*(undefined4 *)*param_1 + local_c) = 0;
    FUN_1010_0474(0,*param_1);
    local_6 = 0;
  }
  else {
    *param_1 = 0;
    local_6 = 2;
    uStack_4 = 0x8004;
  }
  return CONCAT22(uStack_4,local_6);
}


