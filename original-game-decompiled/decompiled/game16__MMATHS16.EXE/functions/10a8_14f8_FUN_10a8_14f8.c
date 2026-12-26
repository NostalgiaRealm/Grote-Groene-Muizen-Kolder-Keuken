
/* ==== FUN_10a8_14f8 @ 10a8:14f8 ==== 
 * signature: undefined __stdcall16far FUN_10a8_14f8(void)
 * body: 10a8:14f8-10a8:1628;10a8:162a-10a8:162e;10a8:1630-10a8:16ca
 */

void __stdcall16far
FUN_10a8_14f8(undefined2 param_1,int param_2,undefined4 *param_3,undefined2 param_4,int param_5,
             undefined4 param_6)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 local_2c [8];
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  char local_f;
  ulong local_e;
  int local_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  uStack_8 = (undefined2)((ulong)param_6 >> 0x10);
  local_a = (int)param_6;
  local_6 = *(int **)*(undefined4 *)(local_a + 0x10);
  cVar2 = FUN_1058_0bba();
  if (cVar2 != '\0') {
    uVar4 = local_6._2_2_;
    local_1c = *(undefined4 *)local_6;
    uStack_18 = *(undefined4 *)((int *)local_6 + 2);
    local_24 = *(undefined4 *)((int *)local_6 + 4);
    uStack_20 = *(undefined4 *)((int *)local_6 + 6);
    local_14 = *(undefined4 *)((int *)local_6 + 0x29);
    *(undefined4 *)local_6 = *param_3;
    *(undefined4 *)((int *)local_6 + 2) = param_3[1];
    *(undefined4 *)((int *)local_6 + 4) = *(undefined4 *)local_6;
    *(undefined4 *)((int *)local_6 + 6) = *(undefined4 *)((int *)local_6 + 2);
    if (*(char *)(local_a + 0x1b) != '\0') {
      *local_6 = *local_6 - *(int *)(local_a + 0x24);
    }
    piVar3 = (int *)local_6 + 0x29;
    FUN_1010_0546(piVar3,local_6._2_2_);
    uVar1 = *(undefined4 *)piVar3;
    cVar2 = FUN_1010_0b22(local_2c,unaff_SS,CONCAT22((int)((ulong)uVar1 >> 0x10),(int)uVar1 + 0x10),
                          local_6);
    if (cVar2 != '\0') {
      if (DAT_1610_2e02 != '\0') {
        FUN_1018_011e(CONCAT22(uStack_8,local_a + 0x1e));
      }
      FUN_1080_0e18(0x9474,0x1608);
      if (param_2 == 0x24) {
        param_2 = 1;
      }
      if ((((*(char *)0x913c == '\0') && (param_2 != 1)) && (param_2 != 2)) &&
         ((param_2 != 0 && (param_2 != 3)))) {
        param_2 = 1;
      }
      FUN_10a0_1790();
      ((int *)local_6)[0x27] = param_2;
      local_e = (ulong)(uint)local_e;
      if (param_5 == 1) {
        local_f = '\0';
        if (*(int *)((int)*(undefined4 *)*(undefined4 *)(local_a + 0x10) + 0x4e) != 0) {
          local_f = '\x01';
          local_e = FUN_1070_0000(0,0x10010);
        }
        FUN_10a8_030a(*(undefined4 *)(local_a + 0x10),local_2c,unaff_SS);
        if (local_f != '\0') {
          FUN_1070_0000(local_e,0x10010);
        }
      }
      ((int *)local_6)[0x27] = 1;
      FUN_10a0_1790();
      if (DAT_1610_2e02 != '\0') {
        FUN_1040_0edc();
      }
    }
    uVar4 = (undefined2)((ulong)local_6 >> 0x10);
    piVar3 = (int *)local_6;
    *(undefined4 *)local_6 = local_1c;
    *(undefined4 *)(piVar3 + 2) = uStack_18;
    *(undefined4 *)(piVar3 + 4) = local_24;
    *(undefined4 *)(piVar3 + 6) = uStack_20;
    *(undefined4 *)(piVar3 + 0x29) = local_14;
  }
  return;
}


