
/* ==== FUN_10f0_09bc @ 10f0:09bc ==== 
 * signature: undefined __stdcall16far FUN_10f0_09bc(void)
 * body: 10f0:09bc-10f0:0a3e;10f0:0a50-10f0:0a5a;10f0:0a5c-10f0:0bfc;10f0:0bfe-10f0:0c5c;10f0:0c5e-10f0:0cc0;10f0:0cc2-10f0:0d2a;10f0:0d2c-10f0:0dc6
 */

void __stdcall16far FUN_10f0_09bc(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  bool bVar8;
  int local_18;
  undefined4 local_e;
  int local_a;
  int local_8;
  int local_6;
  
  piVar1 = (int *)((int)param_1 + 0x1a);
  local_e = (int *)CONCAT22(param_1._2_2_,piVar1);
  if (*(int *)((int)param_1 + 0x12) == 0) {
    FUN_10f0_07de((int)param_1,param_1._2_2_);
    return;
  }
  local_18 = 0;
  do {
    *(int *)((int)param_1 + 0x30) =
         *(int *)((int)param_1 + 0x30) + (uint)*(byte *)((int)param_1 + 0xc);
    *(int *)((int)param_1 + 0x32) =
         *(int *)((int)param_1 + 0x32) + (uint)*(byte *)((int)param_1 + 0xc);
    iVar2 = *(int *)((int)param_1 + 0x30) - *(int *)((int)param_1 + 0x38);
    iVar3 = *(int *)((int)param_1 + 0x32) - *(int *)((int)param_1 + 0x3a);
    switch(*(undefined1 *)((int)param_1 + 10)) {
    case 0x27:
      iVar2 = *(int *)((int)param_1 + 0x1e);
      iVar6 = *(int *)((int)param_1 + 0x20) - *(int *)((int)param_1 + 0x32);
      do {
        local_a = iVar6;
        iVar4 = iVar2 - *(int *)((int)param_1 + 0x34);
        iVar6 = *(int *)((int)param_1 + 0x36);
        FUN_1170_023c(0xcc0020,local_a,iVar4,iVar3,*(undefined2 *)((int)param_1 + 0x34),local_a,
                      iVar4,param_1);
        if (iVar2 <= *local_e) break;
        iVar2 = iVar4;
        iVar6 = local_a + iVar6;
      } while (local_a < *(int *)((int)param_1 + 0x20));
      if (*(int *)((int)param_1 + 0x1c) < local_a) goto LAB_10f0_0d8b;
      goto LAB_10f0_0d26;
    case 0x28:
      iVar2 = *(int *)((int)param_1 + 0x20) - *(int *)((int)param_1 + 0x32);
      local_8 = *piVar1;
      do {
        local_a = iVar2;
        iVar6 = *(int *)((int)param_1 + 0x34);
        iVar2 = *(int *)((int)param_1 + 0x36);
        FUN_1170_023c(0xcc0020,local_a,local_8,iVar3,iVar6,local_a,local_8,param_1);
        if (*(int *)((int)param_1 + 0x1e) <= local_8) break;
        iVar2 = local_a + iVar2;
        local_8 = local_8 + iVar6;
      } while (local_a < *(int *)((int)param_1 + 0x20));
      bVar7 = SBORROW2(*(int *)((int)param_1 + 0x1c),local_a);
      local_8 = *(int *)((int)param_1 + 0x1c) - local_a;
      goto LAB_10f0_0b1d;
    case 0x29:
      iVar3 = *(int *)((int)param_1 + 0x30) + *(int *)CONCAT22(param_1._2_2_,piVar1);
      local_a = *(int *)((int)param_1 + 0x1c);
      do {
        local_6 = iVar3;
        iVar3 = local_6 - *(int *)((int)param_1 + 0x34);
        iVar6 = *(int *)((int)param_1 + 0x36);
        FUN_1170_023c(0xcc0020,local_a,iVar3,iVar6,iVar2,local_a,iVar3,param_1);
        if (local_6 <= *local_e) break;
        bVar7 = local_a < *(int *)((int)param_1 + 0x20);
        local_a = local_a + iVar6;
      } while (bVar7);
      break;
    case 0x2a:
      iVar3 = *(int *)((int)param_1 + 0x30) + *(int *)CONCAT22(param_1._2_2_,piVar1);
      iVar6 = *(int *)((int)param_1 + 0x20);
      do {
        local_6 = iVar3;
        iVar3 = local_6 - *(int *)((int)param_1 + 0x34);
        iVar4 = iVar6 - *(int *)((int)param_1 + 0x36);
        FUN_1170_023c(0xcc0020,iVar4,iVar3,*(undefined2 *)((int)param_1 + 0x36),iVar2,iVar4,iVar3,
                      param_1);
        if (local_6 <= *local_e) break;
        bVar7 = *(int *)((int)param_1 + 0x1c) < iVar6;
        iVar6 = iVar4;
      } while (bVar7);
      break;
    case 0x2b:
      local_a = *(int *)((int)param_1 + 0x1c);
      iVar3 = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
      do {
        local_8 = iVar3;
        iVar3 = *(int *)((int)param_1 + 0x34);
        iVar6 = *(int *)((int)param_1 + 0x36);
        FUN_1170_023c(0xcc0020,local_a,local_8,iVar6,iVar2,local_a,local_8,param_1);
        if (*(int *)((int)param_1 + 0x1e) <= local_8) break;
        bVar7 = local_a < *(int *)((int)param_1 + 0x20);
        local_a = local_a + iVar6;
        iVar3 = local_8 + iVar3;
      } while (bVar7);
      goto LAB_10f0_0cbb;
    case 0x2c:
      iVar3 = *(int *)((int)param_1 + 0x20);
      iVar6 = *(int *)((int)param_1 + 0x1e) - *(int *)((int)param_1 + 0x30);
      do {
        local_8 = iVar6;
        iVar6 = *(int *)((int)param_1 + 0x34);
        iVar4 = iVar3 - *(int *)((int)param_1 + 0x36);
        FUN_1170_023c(0xcc0020,iVar4,local_8,*(undefined2 *)((int)param_1 + 0x36),iVar2,iVar4,
                      local_8,param_1);
        if (*(int *)((int)param_1 + 0x1e) <= local_8) break;
        bVar7 = *(int *)((int)param_1 + 0x1c) < iVar3;
        iVar3 = iVar4;
        iVar6 = local_8 + iVar6;
      } while (bVar7);
LAB_10f0_0cbb:
      bVar7 = SBORROW2(*piVar1,local_8);
      local_8 = *piVar1 - local_8;
LAB_10f0_0b1d:
      if (bVar7 == local_8 < 0) goto LAB_10f0_0d26;
      goto LAB_10f0_0d8b;
    case 0x2d:
      iVar2 = *(int *)((int)param_1 + 0x1e);
      iVar6 = *(int *)((int)param_1 + 0x1c) + *(int *)((int)param_1 + 0x32);
      do {
        iVar5 = iVar6;
        iVar4 = iVar2 - *(int *)((int)param_1 + 0x34);
        iVar6 = iVar5 - *(int *)((int)param_1 + 0x36);
        FUN_1170_023c(0xcc0020,iVar6,iVar4,iVar3,*(undefined2 *)((int)param_1 + 0x34),iVar6,iVar4,
                      param_1);
        if (iVar2 <= *local_e) break;
        iVar2 = iVar4;
      } while (*(int *)((int)param_1 + 0x1c) < iVar5);
      iVar2 = *(int *)((int)param_1 + 0x20);
      bVar8 = SBORROW2(iVar2,iVar5);
      iVar3 = iVar2 - iVar5;
      bVar7 = iVar2 == iVar5;
      goto LAB_10f0_0d24;
    case 0x2e:
      iVar2 = *(int *)((int)param_1 + 0x1c) + *(int *)((int)param_1 + 0x32);
      local_8 = *piVar1;
      do {
        iVar4 = iVar2;
        iVar6 = *(int *)((int)param_1 + 0x34);
        iVar2 = iVar4 - *(int *)((int)param_1 + 0x36);
        FUN_1170_023c(0xcc0020,iVar2,local_8,iVar3,iVar6,iVar2,local_8,param_1);
        if (*(int *)((int)param_1 + 0x1e) <= local_8) break;
        local_8 = local_8 + iVar6;
      } while (*(int *)((int)param_1 + 0x1c) < iVar4);
      if (*(int *)((int)param_1 + 0x20) <= iVar4) goto LAB_10f0_0d26;
      goto LAB_10f0_0d8b;
    default:
      bVar7 = true;
      goto LAB_10f0_0d8d;
    }
    iVar2 = *(int *)((int)param_1 + 0x1e);
    bVar8 = SBORROW2(iVar2,local_6);
    iVar3 = iVar2 - local_6;
    bVar7 = iVar2 == local_6;
LAB_10f0_0d24:
    if (bVar7 || bVar8 != iVar3 < 0) {
LAB_10f0_0d26:
      bVar7 = true;
    }
    else {
LAB_10f0_0d8b:
      bVar7 = false;
    }
LAB_10f0_0d8d:
    *(undefined2 *)((int)param_1 + 0x38) = *(undefined2 *)((int)param_1 + 0x30);
    *(undefined2 *)((int)param_1 + 0x3a) = *(undefined2 *)((int)param_1 + 0x32);
    if (bVar7) {
      *(undefined2 *)((int)param_1 + 0x10) = 0;
      return;
    }
    local_18 = local_18 + 1;
    if (*(int *)((int)param_1 + 0x2a) <= local_18) {
      return;
    }
  } while( true );
}


