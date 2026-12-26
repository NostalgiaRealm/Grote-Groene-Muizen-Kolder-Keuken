
/* ==== FUN_12d8_16a4 @ 12d8:16a4 ==== 
 * signature: undefined __stdcall16far FUN_12d8_16a4(void)
 * body: 12d8:16a4-12d8:1766
 */

void __stdcall16far FUN_12d8_16a4(int param_1,int *param_2,undefined2 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 in_EAX;
  int iVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  undefined4 *local_6;
  
  FUN_12d8_0c64((int)CONCAT31((int3)((ulong)in_EAX >> 8),(undefined1)param_1),param_2,param_3,
                param_4);
  if (DAT_1610_2a1c == DAT_1610_2af0) {
    uVar4 = *(undefined4 *)*(undefined4 *)((int)*DAT_1610_2af0 + 0x16);
    puVar3 = (undefined4 *)*(undefined4 *)((int)uVar4 + 0x2a);
    iVar5 = *param_2;
    iVar2 = param_2[1];
    local_a = 0;
    uVar6 = 0x1610;
    if (-1 < *(int *)(iVar5 + 6)) {
      local_6 = (undefined4 *)(iVar5 + 10);
      local_8 = 0;
      do {
        uVar4 = *puVar3;
        uVar6 = (undefined2)((ulong)uVar4 >> 0x10);
        iVar1 = (int)uVar4 + local_8;
        *(undefined4 *)(iVar1 + 10) = *local_6;
        *(undefined2 *)(iVar1 + 0xe) = *(undefined2 *)(local_6 + 1);
        local_6 = local_6 + 2;
        local_8 = local_8 + 8;
        local_a = local_a + 1;
        uVar6 = unaff_SS;
      } while (local_a <= *(int *)(iVar5 + 6));
    }
    if (param_1 != 0) {
      uVar7 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)&DAT_1610_2af0 >> 0x10);
      iVar5 = (int)*(undefined4 *)*(undefined4 *)&DAT_1610_2af0;
      FUN_1198_0934(*(undefined2 *)(iVar5 + 10),*(undefined4 *)(iVar5 + 6),puVar3);
    }
  }
  return;
}


