
/* ==== FUN_1490_042c @ 1490:042c ==== 
 * signature: undefined __stdcall16far FUN_1490_042c(void)
 * body: 1490:042c-1490:0587
 */

void __stdcall16far FUN_1490_042c(int param_1,undefined2 param_2,undefined4 param_3)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  long *plVar6;
  undefined2 unaff_SS;
  undefined4 uVar7;
  long local_30 [6];
  undefined4 local_18;
  undefined2 local_14;
  undefined4 local_12;
  long local_e;
  long *local_8;
  long local_6;
  
  local_18._2_2_ = (int)((ulong)*(undefined4 *)(param_1 + 2) >> 0x10);
  local_18 = CONCAT22(local_18._2_2_ + -1,(int)*(undefined4 *)(param_1 + 2));
  puVar2 = (undefined4 *)FUN_14a0_0734();
  local_18 = *puVar2;
  iVar4 = *(int *)((int)puVar2 + 2);
  do {
    if (iVar4 == 0) {
      return;
    }
    iVar3 = (int)local_18;
    if (*(int *)(param_1 + 6) <= iVar3) {
      if (*(int *)(param_1 + 6) != iVar3) {
        return;
      }
      if (*(int *)(param_1 + 8) < iVar4) {
        return;
      }
    }
    if (((*(char *)(param_1 + 0x12) == '\0') ||
        (*(char *)(iVar3 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 0x10) == '\0')) ||
       (*(char *)(param_1 + 0x13) != '\0')) {
      uVar7 = FUN_1010_0122(iVar3,iVar4);
      uVar5 = (undefined2)((ulong)uVar7 >> 0x10);
      iVar4 = (int)uVar7;
      local_12 = CONCAT22(uVar5,(undefined2)local_12);
      if (((*(char *)(iVar4 + 0xe) != '\0') && ((*(byte *)(iVar4 + 0xc) & 0x80) != 0)) &&
         (local_e = *(long *)(iVar4 + 4), 0 < local_e)) {
        *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) & 0x7f;
        *(undefined4 *)(iVar4 + 4) = 0;
        local_14 = FUN_1388_0e66(local_e,param_3);
        FUN_1150_0000(0,0,local_30,unaff_SS,10,iVar4,(int)((ulong)local_12 >> 0x10));
        plVar6 = local_30;
        local_8 = plVar6;
        local_12 = CONCAT22(local_12._2_2_,iVar4);
        for (; local_6 = *plVar6, local_6 != 0; plVar6 = plVar6 + 1) {
          FUN_1488_131c((int)local_e,(int)((ulong)local_e >> 0x10),(int)local_6,
                        (int)((ulong)local_6 >> 0x10),(undefined2)param_3,
                        (int)((ulong)param_3 >> 0x10));
        }
        cVar1 = FUN_1490_0000(local_12);
        if (cVar1 != '\0') {
          FUN_1488_131c((int)local_e,(int)((ulong)local_e >> 0x10),0x5448554d,param_3);
        }
      }
    }
    puVar2 = (undefined4 *)FUN_14a0_0734();
    local_18 = *puVar2;
    iVar4 = *(int *)((int)puVar2 + 2);
  } while( true );
}


