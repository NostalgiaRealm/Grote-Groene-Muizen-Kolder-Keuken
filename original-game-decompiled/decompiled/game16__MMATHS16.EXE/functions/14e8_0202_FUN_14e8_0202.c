
/* ==== FUN_14e8_0202 @ 14e8:0202 ==== 
 * signature: undefined __stdcall16far FUN_14e8_0202(void)
 * body: 14e8:0202-14e8:024e;14e8:0250-14e8:0310;14e8:0312-14e8:0457
 */

undefined2 __stdcall16far FUN_14e8_0202(undefined4 param_1,long param_2,long param_3)

{
  int iVar1;
  int iVar2;
  uint *unaff_CS;
  uint *puVar3;
  undefined2 unaff_SS;
  long lVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined4 local_16;
  undefined4 *local_12;
  undefined2 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_e = 0;
  iVar2 = (int)param_1;
  uVar8 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == 0x42495444) {
    iVar1 = FUN_1418_0942(iVar2,uVar8);
    if (iVar1 == 0) {
      return local_e;
    }
    FUN_14e8_0202(CONCAT22(uVar8,iVar2 + 10),0x4352,0x5049,8,0);
    goto LAB_14e8_0242;
  }
  if (param_2 == 0x54455854) {
    FUN_1318_00ac(param_3,&local_12,unaff_SS,iVar2,uVar8);
    if (local_12 == (undefined4 *)0x0) {
      return local_e;
    }
    lVar4 = 0;
    do {
      local_6 = lVar4;
      lVar4 = FUN_1600_1d66(2,0xd86,0x1610,1,0xd89,0x1610,lVar4,(undefined4 *)local_12,
                            (int)((ulong)local_12 >> 0x10));
    } while (-1 < lVar4);
    local_6 = lVar4;
    param_3 = FUN_1010_0140((undefined4 *)local_12,(int)((ulong)local_12 >> 0x10));
    uVar8 = 0x42;
    iVar2 = GLOBALALLOC(0x1010,param_3 + 1);
    if (iVar2 != 0) {
      uVar5 = GLOBALLOCK((uint *)&UINT_1610_1740,iVar2,uVar8);
      uVar8 = (undefined2)((ulong)uVar5 >> 0x10);
      local_a = (int *)CONCAT22(uVar8,(int *)local_a);
      FUN_1088_057a(param_3,uVar5,(int)*local_12,(int)((ulong)*local_12 >> 0x10));
      *(undefined1 *)((int)uVar5 + (int)param_3) = 0;
      GLOBALUNLOCK(0x1088,iVar2);
      SETCLIPBOARDDATA((uint *)&UINT_1610_1740,iVar2);
      local_e = 1;
    }
    FUN_1130_0c7c(local_12);
    return local_e;
  }
  if (param_2 == 0x434c5554) {
    iVar2 = FUN_1418_16de(iVar2,uVar8);
    local_6 = CONCAT22(local_6._2_2_,iVar2);
joined_r0x14e80352:
    if (iVar2 == 0) {
      return local_e;
    }
  }
  else {
    if (param_2 == 0x736e6420) {
      iVar2 = FUN_1418_1f94((int)param_3,(int)((ulong)param_3 >> 0x10),iVar2,uVar8);
      local_6 = CONCAT22(local_6._2_2_,iVar2);
      goto joined_r0x14e80352;
    }
    if (param_2 != 0x50494354) {
      local_6._2_2_ = (long *)0x5200;
      do {
        puVar3 = unaff_CS;
        if (*local_6._2_2_ == param_2) {
          puVar3 = (uint *)&UINT_1610_1740;
          iVar1 = GLOBALALLOC(unaff_CS,param_3 + 4);
          if (iVar1 != 0) {
            puVar7 = &param_3;
            iVar6 = iVar1;
            local_a = (int *)GLOBALLOCK();
            FUN_1088_057a(4,local_a,iVar6,puVar7);
            FUN_1088_057a(param_3,(int *)local_a + 2,iVar2,uVar8);
            GLOBALUNLOCK(0x1088,iVar1);
            puVar3 = (uint *)&UINT_1610_1740;
            SETCLIPBOARDDATA((uint *)&UINT_1610_1740,iVar1);
            local_e = 1;
          }
        }
        local_6._2_2_ = local_6._2_2_ + 1;
        unaff_CS = puVar3;
      } while (local_6._2_2_ < (long *)0x525d);
      return local_e;
    }
    iVar2 = FUN_1318_00ac(param_3,&local_a,unaff_SS,iVar2,uVar8);
    if (iVar2 != 0) {
      return local_e;
    }
    uVar8 = (undefined2)((ulong)local_a >> 0x10);
    iVar2 = ((int *)local_a)[1];
    local_16 = *(undefined4 *)(*local_a + 2);
    local_12 = (undefined4 *)*(undefined4 *)(*local_a + 6);
    iVar2 = FUN_1418_0ae8(0,(int *)local_a,uVar8);
    local_6 = CONCAT22(local_6._2_2_,iVar2);
    if (iVar2 == 0) {
      return local_e;
    }
    FUN_14e8_0202(&local_16,unaff_SS,0x4352,0x5049,8,0);
  }
  iVar1 = (int)local_6;
LAB_14e8_0242:
  SETCLIPBOARDDATA(0x1418,iVar1);
  return 1;
}


