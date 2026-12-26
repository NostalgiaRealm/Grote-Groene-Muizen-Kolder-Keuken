
/* ==== FUN_11f0_068a @ 11f0:068a ==== 
 * signature: undefined __stdcall16far FUN_11f0_068a(void)
 * body: 11f0:068a-11f0:071e;11f0:0720-11f0:074c;11f0:074e-11f0:07bc;11f0:07be-11f0:07cc
 */

void __stdcall16far FUN_11f0_068a(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 local_12;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  
  local_12 = (int *)CONCAT22(param_1._2_2_,(int *)((int)param_1 + 0x1a));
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
    local_e = *local_12;
    iVar2 = *(int *)((int)param_1 + 0x1c);
    local_c = *(int *)((int)param_1 + 0x2c);
    local_8 = *(int *)((int)param_1 + 0x2e);
    cVar1 = *(char *)((int)param_1 + 10);
    if (cVar1 == '\x01') {
      local_e = local_e + *(int *)((int)param_1 + 0x38);
      local_c = -(*(int *)((int)param_1 + 0x38) - *(int *)((int)param_1 + 0x30));
    }
    else if (cVar1 == '\x02') {
      local_e = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
      local_c = *(int *)((int)param_1 + 0x30) - *(int *)((int)param_1 + 0x38);
    }
    else {
      if (cVar1 == '\x03') {
        iVar2 = iVar2 + *(int *)((int)param_1 + 0x3a);
      }
      else {
        if (cVar1 != '\x04') goto LAB_11f0_076d;
        iVar2 = *(int *)((int)param_1 + 0x20) - *(int *)((int)param_1 + 0x32);
      }
      local_8 = *(int *)((int)param_1 + 0x32) - *(int *)((int)param_1 + 0x3a);
    }
LAB_11f0_076d:
    if ((0 < local_c) && (0 < local_8)) {
      FUN_1170_023c(0xcc0020,iVar2,local_e,local_8,local_c,iVar2,local_e,param_1);
    }
    *(undefined2 *)((int)param_1 + 0x38) = *(undefined2 *)((int)param_1 + 0x30);
    *(undefined2 *)((int)param_1 + 0x3a) = *(undefined2 *)((int)param_1 + 0x32);
    local_a = local_a + 1;
    if (*(int *)((int)param_1 + 0x2a) <= local_a) {
      return;
    }
  } while( true );
}


