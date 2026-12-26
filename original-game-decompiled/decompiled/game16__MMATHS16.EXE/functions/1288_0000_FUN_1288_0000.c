
/* ==== FUN_1288_0000 @ 1288:0000 ==== 
 * signature: undefined __stdcall16far FUN_1288_0000(void)
 * body: 1288:0000-1288:00e4;1288:00e6-1288:0268
 */

void __stdcall16far FUN_1288_0000(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  uint *puVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  int local_2a;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1a;
  int local_18;
  int local_16;
  int iStack_14;
  undefined4 local_10;
  undefined4 local_a;
  
                    /* Segment:    82
                       Offset:     0012a180
                       Length:     1420
                       Min Alloc:  1421
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  if (*(int *)((int)param_1 + 0x12) == 0) {
    FUN_11e0_093a((int)param_1,param_1._2_2_);
    return;
  }
  uVar10 = *(undefined2 *)((int)param_1 + 2);
  puVar6 = (uint *)&UINT_1610_1740;
  uVar3 = INQUIREVISRGN();
  local_1e = 0;
  do {
    *(int *)((int)param_1 + 0x22) = *(int *)((int)param_1 + 0x22) + *(int *)((int)param_1 + 0x24);
    if (*(int *)((int)param_1 + 0x26) < *(int *)((int)param_1 + 0x22)) {
      *(undefined2 *)((int)param_1 + 0x10) = 0;
      return;
    }
    *(int *)((int)param_1 + 0x30) = *(int *)((int)param_1 + 0x30) + *(int *)((int)param_1 + 0x34);
    *(int *)((int)param_1 + 0x32) = *(int *)((int)param_1 + 0x32) + *(int *)((int)param_1 + 0x36);
    local_24 = *(int *)((int)param_1 + 0x1a);
    local_16 = *(int *)((int)param_1 + 0x1c);
    local_10 = CONCAT22(local_24,local_16);
    local_22 = *(int *)((int)param_1 + 0x2c);
    local_18 = *(int *)((int)param_1 + 0x2e);
    local_a = CONCAT22(local_22,local_18);
    cVar1 = *(char *)((int)param_1 + 10);
    local_20 = local_16;
    local_1a = local_16;
    iStack_14 = local_24;
    if (cVar1 == '\v') {
      iVar2 = *(int *)((int)param_1 + 0x30);
      local_a = CONCAT22(local_22 - iVar2,local_18);
      local_10 = CONCAT22(local_24 + (iVar2 - *(int *)((int)param_1 + 0x38)),local_16);
      local_2a = -(iVar2 - *(int *)((int)param_1 + 0x1e));
      local_22 = iVar2;
    }
    else {
      local_2a = local_24;
      if (cVar1 == '\f') {
        iVar2 = *(int *)((int)param_1 + 0x30);
        iStack_14 = local_24 + iVar2;
        local_a = CONCAT22(local_22 - iVar2,local_18);
        local_10 = CONCAT22(local_24 + *(int *)((int)param_1 + 0x38),local_16);
        local_24 = -(iVar2 - *(int *)((int)param_1 + 0x1e));
        local_22 = iVar2;
      }
      else if (cVar1 == '\r') {
        iVar2 = *(int *)((int)param_1 + 0x32);
        local_a = CONCAT22(local_22,local_18 - iVar2);
        local_10 = CONCAT22(local_24,local_16 + *(int *)((int)param_1 + 0x3a));
        local_20 = -(iVar2 - *(int *)((int)param_1 + 0x20));
        local_18 = iVar2;
        local_16 = local_16 + iVar2;
      }
      else if (cVar1 == '\x0e') {
        iVar2 = *(int *)((int)param_1 + 0x32);
        local_a = CONCAT22(local_22,local_18 - iVar2);
        local_10 = CONCAT22(local_24,local_16 + (iVar2 - *(int *)((int)param_1 + 0x3a)));
        local_1a = -(iVar2 - *(int *)((int)param_1 + 0x20));
        local_18 = iVar2;
      }
    }
    if ((0 < local_a._2_2_) && (0 < (int)local_a)) {
      uVar7 = 0;
      uVar4 = CREATERECTRGN(puVar6,0,0,0);
      uVar8 = 0;
      uVar5 = CREATERECTRGN((uint *)&UINT_1610_1740,0,0,0);
      SAVEVISRGN((uint *)&UINT_1610_1740,*(undefined2 *)((int)param_1 + 2),uVar8,uVar7,uVar10);
      uVar9 = uVar5;
      COMBINERGN((uint *)&UINT_1610_1740,5,uVar3,uVar3);
      uVar7 = uVar5;
      OFFSETRGN((uint *)&UINT_1610_1740,local_16 - (int)local_10,iStack_14 - local_10._2_2_);
      uVar8 = uVar4;
      COMBINERGN((uint *)&UINT_1610_1740,1,uVar5,uVar3);
      DELETEOBJECT((uint *)&UINT_1610_1740,uVar5,uVar8,uVar7,uVar9);
      uVar8 = *(undefined2 *)((int)param_1 + 2);
      SELECTVISRGN((uint *)&UINT_1610_1740,uVar4);
      uVar7 = *(undefined2 *)((int)param_1 + 2);
      BITBLT((uint *)&UINT_1610_1740,0xcc0020,local_10,*(undefined2 *)((int)param_1 + 2),local_a,
             local_16,iStack_14);
      RESTOREVISRGN((uint *)&UINT_1610_1740,*(undefined2 *)((int)param_1 + 2),uVar7,uVar8);
      puVar6 = (uint *)&UINT_1610_1740;
      DELETEOBJECT();
    }
    if ((0 < local_22) && (0 < local_18)) {
      puVar6 = (uint *)0x1170;
      FUN_1170_023c(0x20,0xcc,local_20,local_24,local_18,local_22,local_1a,local_2a,(int)param_1,
                    param_1._2_2_);
    }
    *(undefined2 *)((int)param_1 + 0x38) = *(undefined2 *)((int)param_1 + 0x30);
    *(undefined2 *)((int)param_1 + 0x3a) = *(undefined2 *)((int)param_1 + 0x32);
    local_1e = local_1e + 1;
  } while (local_1e < *(int *)((int)param_1 + 0x2a));
  return;
}


