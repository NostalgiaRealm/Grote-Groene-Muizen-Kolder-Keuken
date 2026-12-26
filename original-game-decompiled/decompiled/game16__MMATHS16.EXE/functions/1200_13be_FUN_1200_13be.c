
/* ==== FUN_1200_13be @ 1200:13be ==== 
 * signature: undefined __stdcall16far FUN_1200_13be(void)
 * body: 1200:13be-1200:175b
 */

int __stdcall16far FUN_1200_13be(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_1c;
  int local_1a;
  int local_18;
  int local_14;
  int local_12;
  int local_10;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  
  uVar1 = *(undefined2 *)((int)DAT_1610_07f2 + 0x34);
  *(undefined2 *)0x5ee4 = uVar1;
  *(undefined2 *)0x5ee0 = uVar1;
  *(undefined2 *)0x5eec = 0;
  *(undefined2 *)0x5ee8 = 0;
  *(undefined2 *)0x5eee = 0;
  *(undefined2 *)0x5ee2 = 0;
  uVar1 = *(undefined2 *)((int)DAT_1610_07f2 + 0x32);
  *(undefined2 *)0x5eea = uVar1;
  *(undefined2 *)0x5ee6 = uVar1;
  local_1a = param_2;
  local_c = 1;
  while( true ) {
    if (param_2 <= local_c) break;
    if ((((int *)param_1)[local_c * 2] != ((int *)param_1)[(local_c + -1) * 2]) ||
       (((int *)param_1)[local_c * 2 + 1] != ((int *)param_1)[(local_c + -1) * 2 + 1])) {
      local_1a = local_c + -1;
      break;
    }
    local_c = local_c + 1;
  }
  if ((param_2 == 1) || (local_1a == param_2)) {
    iVar5 = *param_1;
    iVar2 = ((int *)param_1)[1];
    for (local_c = 0; local_c < 4; local_c = local_c + 1) {
      iVar3 = *(int *)(local_c * 4 + 0x5ee0);
      iVar6 = local_c >> 0xf;
      iVar7 = iVar6;
      uVar4 = FUN_1008_1962();
      *(int *)(uVar4 + DAT_1610_28c0) = iVar5 + iVar3;
      iVar3 = *(int *)(local_c * 4 + 0x5ee2);
      uVar4 = FUN_1008_1962();
      *(int *)(uVar4 + DAT_1610_28c0 + 2) = iVar2 + iVar3;
    }
    local_1c = 4;
  }
  else {
    local_a = param_2 + -1;
    for (local_c = local_a; local_1a < local_c; local_c = local_c + -1) {
      if ((((int *)param_1)[local_c * 2] != ((int *)param_1)[(local_c + -1) * 2]) ||
         (((int *)param_1)[local_c * 2 + 1] != ((int *)param_1)[(local_c + -1) * 2 + 1])) {
        local_a = local_c;
        break;
      }
    }
    local_1c = 0;
    local_c = local_1a;
    local_12 = 1;
    local_14 = ((int *)param_1)[(local_1a + 1) * 2];
    local_6 = ((int *)param_1)[(local_1a + 1) * 2 + 1];
    local_18 = ((int *)param_1)[local_1a * 2 + 1];
    local_8 = ((int *)param_1)[local_1a * 2];
    do {
      iVar2 = local_6;
      iVar5 = local_14;
      if (local_c == local_a) {
        local_12 = -1;
      }
      local_14 = local_8;
      local_6 = local_18;
      do {
        local_10 = local_c + local_12;
        iVar3 = ((int *)param_1)[local_10 * 2];
        iVar7 = ((int *)param_1)[local_10 * 2 + 1];
        local_c = local_10;
        if (local_8 != iVar3) break;
      } while (local_18 == iVar7);
      iVar5 = FUN_1200_11c7(iVar7,iVar3,local_18,local_8,iVar2,iVar5);
      local_1c = local_1c + iVar5;
      local_18 = iVar7;
      local_8 = iVar3;
    } while (local_10 != local_1a);
  }
  return local_1c;
}


