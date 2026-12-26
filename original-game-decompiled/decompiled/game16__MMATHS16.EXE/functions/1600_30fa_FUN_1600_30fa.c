
/* ==== FUN_1600_30fa @ 1600:30fa ==== 
 * signature: undefined __stdcall16far FUN_1600_30fa(void)
 * body: 1600:30fa-1600:3274;1600:3276-1600:32bb
 */

void __stdcall16far FUN_1600_30fa(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_CS;
  undefined2 uVar5;
  undefined2 uVar6;
  long lVar7;
  undefined4 uVar8;
  undefined4 local_1a;
  int local_c;
  undefined4 local_a;
  
  local_c = 0;
  *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x6e) + 8) = 0;
  if ((*(int *)((int)param_1 + 2) != 0) && (DAT_1610_2db2 != 0)) {
    local_1a = (uint *)CONCAT22(DAT_1610_2078,(uint *)0x6eb4);
    uVar2 = *(undefined4 *)0x6eb4;
    local_a = *(ulong *)*(undefined4 *)((int)param_1 + 0x6e);
    if (DAT_1610_2db0 != 0) {
      uVar1 = *(uint *)((int)param_1 + 0x20);
      lVar7 = CONCAT22((*(int *)0x6eb6 - ((int)uVar1 >> 0xf)) - (uint)(*local_1a < uVar1),
                       *local_1a - uVar1);
      iVar3 = FUN_1600_3092(0x6eac,0x1608);
      lVar7 = iVar3 * lVar7 + (local_a & 0xffff);
      local_a._2_2_ = (int)(local_a >> 0x10);
      local_a = CONCAT22(local_a._2_2_ + (int)((ulong)lVar7 >> 0x10) * 0x1000,(int)lVar7);
      *(long *)local_1a = (long)*(int *)((int)param_1 + 0x2e);
      *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x6e) + 0xe) =
           *(undefined2 *)((int)param_1 + 0x1c);
    }
    uVar5 = *(undefined2 *)((int)param_1 + 2);
    iVar3 = GETDEVICECAPS(unaff_CS,0xe);
    uVar8 = CONCAT22(uVar5,*(undefined2 *)((int)param_1 + 2));
    iVar4 = GETDEVICECAPS((uint *)&UINT_1610_1740,0xc);
    uVar6 = 0x42;
    lVar7 = (*(long *)0x6eb0 * (long)(iVar4 * iVar3) + 8U >> 3) * *(long *)local_1a;
    uVar5 = (undefined2)((ulong)lVar7 >> 0x10);
    iVar3 = GLOBALALLOC((uint *)&UINT_1610_1740,lVar7);
    if (iVar3 == 0) {
      uVar5 = 0x42;
      iVar3 = GLOBALALLOC((uint *)&UINT_1610_1740,lVar7);
    }
    if (iVar3 != 0) {
      GLOBALFREE((uint *)&UINT_1610_1740,iVar3,uVar5,uVar6,uVar8);
      local_c = CREATEDIBITMAP((uint *)&UINT_1610_1740,1,0x6eac,0x1608,local_a,4,0x6eac,0x1608);
    }
    *(undefined4 *)local_1a = uVar2;
    if (local_c != 0) {
      iVar3 = CREATECOMPATIBLEDC((uint *)&UINT_1610_1740,*(undefined2 *)((int)param_1 + 2));
      if (iVar3 == 0) {
        DELETEOBJECT((uint *)&UINT_1610_1740,local_c);
        return;
      }
      FUN_11b8_00b2();
      iVar4 = iVar3;
      uVar5 = SELECTPALETTE();
      *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x6e) + 0xc) = uVar5;
      REALIZEPALETTE((uint *)&UINT_1610_1740,iVar3,iVar4);
      uVar5 = SELECTOBJECT((uint *)&UINT_1610_1740,local_c);
      *(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x6e) + 10) = uVar5;
      *(int *)((int)*(undefined4 *)((int)param_1 + 0x6e) + 8) = iVar3;
    }
  }
  return;
}


