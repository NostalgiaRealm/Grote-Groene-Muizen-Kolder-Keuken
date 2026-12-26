
/* ==== FUN_12c8_0b52 @ 12c8:0b52 ==== 
 * signature: undefined __stdcall16far FUN_12c8_0b52(void)
 * body: 12c8:0b52-12c8:0bf0;12c8:0bf2-12c8:0c28;12c8:0c2a-12c8:0cf8;12c8:0cfa-12c8:0cfe;12c8:0d00-12c8:0d0b
 */

void __stdcall16far FUN_12c8_0b52(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_12;
  int local_e;
  undefined4 local_6;
  
  if (*(int *)((int)param_1 + 0x12) == 0) {
    *(uint *)((int)param_1 + 0x34) = (uint)*(byte *)((int)param_1 + 0xc);
    *(int *)((int)param_1 + 0x36) =
         (int)(*(int *)((int)param_1 + 0x2c) + (*(int *)((int)param_1 + 0x2c) >> 0xf & 0xfU)) >> 4;
    if (*(int *)((int)param_1 + 0x36) < *(int *)((int)param_1 + 0x34) * 2) {
      *(int *)((int)param_1 + 0x36) = *(int *)((int)param_1 + 0x34) * 2;
    }
    *(int *)((int)param_1 + 0x30) = *(int *)((int)param_1 + 0x36) % *(int *)((int)param_1 + 0x34);
    *(int *)((int)param_1 + 0x32) = *(int *)((int)param_1 + 0x1c) - *(int *)((int)param_1 + 0x36);
    *(undefined4 *)((int)param_1 + 0x22) = 0x10000;
    *(int *)((int)param_1 + 0x26) =
         (*(int *)((int)param_1 + 0x36) * 2) / *(int *)((int)param_1 + 0x34);
    FUN_1190_0cbe((int)param_1,param_1._2_2_);
    *(undefined2 *)((int)param_1 + 0x12) = 1;
    return;
  }
  local_12 = 0;
  do {
    *(int *)((int)param_1 + 0x22) = *(int *)((int)param_1 + 0x22) + *(int *)((int)param_1 + 0x24);
    if (*(int *)((int)param_1 + 0x26) < *(int *)((int)param_1 + 0x22)) {
      *(undefined2 *)((int)param_1 + 0x10) = 0;
      return;
    }
    iVar4 = 0;
    local_e = *(int *)((int)param_1 + 0x32);
    if (local_e < *(int *)((int)param_1 + 0x20)) {
      do {
        if (iVar4 == 0) {
          iVar4 = *(int *)((int)param_1 + 0x36);
        }
        else {
          iVar4 = 0;
        }
        if ((*(int *)((int)param_1 + 0x1c) <= local_e) &&
           (iVar2 = *(int *)((int)param_1 + 0x1a) + iVar4, iVar2 < *(int *)((int)param_1 + 0x1e))) {
          do {
            iVar1 = *(int *)((int)param_1 + 0x36);
            if (*(int *)((int)param_1 + 0x1e) < iVar1 + iVar2) {
              iVar1 = iVar1 + ((*(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x36)) -
                              iVar2);
            }
            iVar3 = *(int *)((int)param_1 + 0x30) + *(int *)((int)param_1 + 0x34);
            if (*(int *)((int)param_1 + 0x20) < iVar3 + local_e) {
              iVar3 = iVar3 + (((*(int *)((int)param_1 + 0x20) - *(int *)((int)param_1 + 0x30)) -
                               *(int *)((int)param_1 + 0x34)) - local_e);
            }
            local_6 = CONCAT22(iVar1,iVar3);
            FUN_1170_023c(0xcc0020,local_e,iVar2,local_6,local_e,iVar2,param_1);
            iVar2 = iVar2 + *(int *)((int)param_1 + 0x36) * 2;
          } while (iVar2 < *(int *)((int)param_1 + 0x1e));
        }
        local_e = local_e + *(int *)((int)param_1 + 0x36);
      } while (local_e < *(int *)((int)param_1 + 0x20));
    }
    *(int *)((int)param_1 + 0x32) =
         *(int *)((int)param_1 + 0x32) +
         *(int *)((int)param_1 + 0x30) + *(int *)((int)param_1 + 0x34);
    *(undefined2 *)((int)param_1 + 0x30) = 0;
    local_12 = local_12 + 1;
  } while (local_12 < *(int *)((int)param_1 + 0x2a));
  return;
}


