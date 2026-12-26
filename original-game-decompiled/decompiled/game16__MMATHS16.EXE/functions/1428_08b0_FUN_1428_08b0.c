
/* ==== FUN_1428_08b0 @ 1428:08b0 ==== 
 * signature: undefined __stdcall16far FUN_1428_08b0(void)
 * body: 1428:08b0-1428:09e1
 */

void __stdcall16far FUN_1428_08b0(char param_1,undefined4 param_2)

{
  bool bVar1;
  char cVar2;
  undefined1 extraout_AH;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 local_e;
  undefined2 local_6;
  
  local_6 = 1;
  iVar4 = 0;
  if ((*(int *)((int)param_2 + 2) < 1) || (param_1 == '\0')) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  do {
    if (!bVar1) {
      cVar2 = FUN_1428_063a(1,(int)param_2,param_2._2_2_);
      if (cVar2 == '\0') {
        *(undefined1 *)((int)param_2 + 0x46) = 1;
        return;
      }
    }
    FUN_1428_06a4(1,(int)param_2 + 0x14,param_2._2_2_,0x913e,0x1608,
                  *(undefined2 *)((int)param_2 + 0x1c));
    FUN_1428_05ca(CONCAT11(extraout_AH,param_1),(int)param_2,param_2._2_2_);
    iVar4 = iVar4 + 1;
    while( true ) {
      if (*(int *)((int)param_2 + 2) == iVar4) {
        cVar2 = FUN_1428_063a(0,(int)param_2,param_2._2_2_);
        *(bool *)((int)param_2 + 0x46) = cVar2 == '\0';
        *(undefined4 *)((int)param_2 + 0x14) = *(undefined4 *)((int)param_2 + 0x1e);
        *(undefined4 *)((int)param_2 + 0x18) = *(undefined4 *)((int)param_2 + 0x22);
        return;
      }
      if (local_6 < *(int *)((int)param_2 + 0x2e)) {
        local_6 = local_6 + 1;
        iVar5 = *(int *)((int)param_2 + 0x28) + *(int *)((int)param_2 + 0x34);
        iVar3 = 0;
        goto LAB_1428_099d;
      }
      *(undefined2 *)((int)param_2 + 0x16) = *(undefined2 *)((int)param_2 + 0x20);
      *(undefined2 *)((int)param_2 + 0x1a) = *(undefined2 *)((int)param_2 + 0x24);
      if (local_e <= *(int *)((int)param_2 + 0x18)) break;
      local_6 = *(int *)((int)param_2 + 0x2e);
      iVar4 = iVar4 + local_6;
      FUN_1018_00f6(*(int *)((int)param_2 + 0x26) + *(int *)((int)param_2 + 0x32),0,
                    (int)param_2 + 0x14,param_2._2_2_);
    }
    local_6 = 1;
    iVar5 = 0;
    iVar3 = *(int *)((int)param_2 + 0x26) + *(int *)((int)param_2 + 0x32);
LAB_1428_099d:
    FUN_1018_00f6(iVar3,iVar5,(int)param_2 + 0x14,param_2._2_2_);
  } while( true );
}


