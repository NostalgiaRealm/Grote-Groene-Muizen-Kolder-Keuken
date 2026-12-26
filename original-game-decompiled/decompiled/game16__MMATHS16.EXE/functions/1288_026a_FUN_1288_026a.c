
/* ==== FUN_1288_026a @ 1288:026a ==== 
 * signature: undefined __stdcall16far FUN_1288_026a(void)
 * body: 1288:026a-1288:0298;1288:029a-1288:030b;1288:031c-1288:0394;1288:0396-1288:03da;1288:03dc-1288:0456;1288:0458-1288:0466
 */

void __stdcall16far FUN_1288_026a(undefined4 param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 local_18;
  int local_14;
  undefined4 local_e;
  int local_a;
  int local_8;
  
  if (*(int *)((int)param_1 + 0x12) == 0) {
    FUN_11e0_093a((int)param_1,param_1._2_2_);
    return;
  }
  local_a = 0;
  do {
    *(int *)((int)param_1 + 0x22) = *(int *)((int)param_1 + 0x22) + *(int *)((int)param_1 + 0x24);
    if (*(int *)((int)param_1 + 0x26) < *(int *)((int)param_1 + 0x22)) {
      *(undefined2 *)((int)param_1 + 0x10) = 0;
      return;
    }
    *(int *)((int)param_1 + 0x30) = *(int *)((int)param_1 + 0x30) + *(int *)((int)param_1 + 0x34);
    *(int *)((int)param_1 + 0x32) = *(int *)((int)param_1 + 0x32) + *(int *)((int)param_1 + 0x36);
    iVar3 = *(int *)((int)param_1 + 0x1a);
    iVar1 = *(int *)((int)param_1 + 0x1c);
    local_18 = CONCAT22(iVar3,iVar1);
    uVar2 = *(undefined2 *)((int)param_1 + 0x2e);
    local_e = CONCAT22(*(undefined2 *)((int)param_1 + 0x2c),uVar2);
    local_14 = iVar3;
    local_8 = iVar1;
    switch(*(undefined1 *)((int)param_1 + 10)) {
    case 0x1e:
      local_14 = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
      local_e = (ulong)*(uint *)((int)param_1 + 0x30) << 0x10;
    case 0x1d:
      local_e = CONCAT22(local_e._2_2_,*(int *)((int)param_1 + 0x32));
      local_18 = CONCAT22(iVar3,-(*(int *)((int)param_1 + 0x32) - *(int *)((int)param_1 + 0x20)));
      break;
    case 0x1f:
      local_e = CONCAT22(*(int *)((int)param_1 + 0x30),*(int *)((int)param_1 + 0x32));
      local_18 = CONCAT22(-(*(int *)((int)param_1 + 0x30) - *(int *)((int)param_1 + 0x1e)),
                          -(*(int *)((int)param_1 + 0x32) - *(int *)((int)param_1 + 0x20)));
      break;
    case 0x20:
      local_e = CONCAT22(*(undefined2 *)((int)param_1 + 0x30),uVar2);
      local_14 = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
      break;
    case 0x21:
      iVar3 = *(int *)((int)param_1 + 0x30);
      local_e = CONCAT22(iVar3,uVar2);
      goto LAB_1288_03fb;
    case 0x22:
      local_8 = *(int *)((int)param_1 + 0x20) - *(int *)((int)param_1 + 0x32);
      goto LAB_1288_03a7;
    case 0x23:
      local_8 = *(int *)((int)param_1 + 0x20) - *(int *)((int)param_1 + 0x32);
      local_e = (ulong)*(uint *)((int)param_1 + 0x30) << 0x10;
      local_14 = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
LAB_1288_03a7:
      local_e = CONCAT22(local_e._2_2_,*(undefined2 *)((int)param_1 + 0x32));
      break;
    case 0x24:
      iVar3 = *(int *)((int)param_1 + 0x30);
      local_e = CONCAT22(iVar3,*(undefined2 *)((int)param_1 + 0x32));
      local_8 = *(int *)((int)param_1 + 0x20) - *(int *)((int)param_1 + 0x32);
LAB_1288_03fb:
      local_18 = CONCAT22(-(iVar3 - *(int *)((int)param_1 + 0x1e)),iVar1);
    }
    if ((0 < local_e._2_2_) && (0 < (int)local_e)) {
      FUN_1170_023c(0xcc0020,local_18,local_e,local_8,local_14,param_1);
    }
    *(undefined2 *)((int)param_1 + 0x38) = *(undefined2 *)((int)param_1 + 0x30);
    *(undefined2 *)((int)param_1 + 0x3a) = *(undefined2 *)((int)param_1 + 0x32);
    local_a = local_a + 1;
    if (*(int *)((int)param_1 + 0x2a) <= local_a) {
      return;
    }
  } while( true );
}


