
/* ==== FUN_10e0_00be @ 10e0:00be ==== 
 * signature: undefined __stdcall16far FUN_10e0_00be(void)
 * body: 10e0:00be-10e0:00ec;10e0:00ee-10e0:01e8
 */

void __stdcall16far FUN_10e0_00be(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_24;
  undefined1 local_20 [8];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [2];
  undefined4 local_6;
  
  if (param_1 != (undefined4 *)0x0) {
    local_24 = (int *)CONCAT22(DAT_1610_2150,(int *)0x8784);
    if (*(int *)0x8784 < 3) {
LAB_10e0_00e2:
      FUN_1500_64f4();
      return;
    }
    piVar1 = (int *)*(undefined4 *)0x8774;
    iVar4 = ((int *)piVar1)[1];
    iVar2 = *(int *)0x877c - (*local_24 * 8 - *piVar1);
    puVar3 = (undefined4 *)(iVar2 + 0x10);
    local_6 = (undefined4 *)CONCAT22(iVar4,puVar3);
    local_18 = *puVar3;
    uStack_14 = *(undefined4 *)(iVar2 + 0x14);
    *local_6 = 2;
    uVar5 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x8774 >> 0x10);
    iVar4 = (int)*(undefined4 *)*(undefined4 *)0x8774 + *local_24 * -8;
    puVar3 = (undefined4 *)
             FUN_10e0_004a(local_20,*(undefined4 *)(iVar4 + *(int *)0x877c + 8),
                           *(undefined4 *)(iVar4 + *(int *)0x877c + 0xc));
    local_10 = *puVar3;
    local_c = puVar3[1];
    if (*(int *)0x8804 == 0) {
      local_6 = (undefined4 *)
                FUN_1060_0b22(local_8,unaff_SS,1,(int)local_c,*(undefined4 *)((int)*param_1 + 8));
      uVar5 = (undefined2)((ulong)local_6 >> 0x10);
      if (local_6 == (undefined4 *)0x0) goto LAB_10e0_00e2;
      local_10 = *local_6;
      local_c = ((undefined4 *)local_6)[1];
      *local_6 = local_18;
      ((undefined4 *)local_6)[1] = uStack_14;
      if ((1 << ((byte)local_10 & 0x1f) & 0x262U) != 0) {
        FUN_1058_0a96(local_10,local_c);
      }
    }
  }
  return;
}


