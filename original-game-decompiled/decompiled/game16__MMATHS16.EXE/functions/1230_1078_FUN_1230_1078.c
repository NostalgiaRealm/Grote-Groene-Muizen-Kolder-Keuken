
/* ==== FUN_1230_1078 @ 1230:1078 ==== 
 * signature: undefined __stdcall16far FUN_1230_1078(void)
 * body: 1230:1078-1230:10d4;1230:10d6-1230:10e4;1230:10e6-1230:113e;1230:1140-1230:11de
 */

void __stdcall16far FUN_1230_1078(int *param_1,ulong param_2)

{
  undefined2 uVar1;
  qword qVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_6;
  uint local_4;
  
  local_4 = (uint)((qword)param_2 / 0x15180);
  uVar7 = (undefined2)((ulong)param_1 >> 0x10);
  piVar4 = (int *)param_1;
  piVar4[6] = (local_4 + 5) % 7 + 1;
  uVar5 = (local_4 / 0x5b5) * 4;
  local_4 = local_4 % 0x5b5;
  if (local_4 < 0x448) {
    if (local_4 < 0x2db) {
      if (0x16d < local_4) {
        uVar5 = uVar5 + 1;
        local_4 = local_4 - 0x16e;
      }
    }
    else {
      uVar5 = uVar5 + 2;
      local_4 = local_4 - 0x2db;
    }
  }
  else {
    uVar5 = uVar5 + 3;
    local_4 = local_4 - 0x448;
  }
  uVar1 = *(undefined2 *)0x1ff4;
  *(char *)((int)(undefined2 *)&DAT_1610_1ac0 + 1) = (-((uVar5 & 3) == 0) & 1U) + 0x1c;
  local_6 = 0;
  if (*(byte *)&DAT_1610_1ac0 <= local_4) {
    iVar6 = 0;
    do {
      local_4 = local_4 - *(byte *)((int)(undefined2 *)&DAT_1610_1ac0 + iVar6);
      local_6 = iVar6 + 1;
      iVar3 = iVar6 + 1;
      iVar6 = local_6;
    } while (*(byte *)((int)(undefined2 *)&DAT_1610_1ac0 + iVar3) <= local_4);
  }
  *param_1 = uVar5 + 0x770;
  piVar4[1] = local_6 + 1;
  piVar4[2] = local_4 + 1;
  piVar4[3] = (int)(((qword)param_2 % 0x15180) / 0xe10);
  qVar2 = ((qword)param_2 % 0x15180) % 0xe10;
  piVar4[4] = (int)(qVar2 / 0x3c);
  piVar4[5] = (int)(qVar2 % 0x3c);
  return;
}


