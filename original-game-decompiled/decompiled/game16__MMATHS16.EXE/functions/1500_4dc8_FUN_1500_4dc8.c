
/* ==== FUN_1500_4dc8 @ 1500:4dc8 ==== 
 * signature: undefined __stdcall16far FUN_1500_4dc8(void)
 * body: 1500:4dc8-1500:4e80;1500:4e82-1500:4f28
 */

void __stdcall16far FUN_1500_4dc8(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 local_28 [2];
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 *local_18;
  undefined4 local_14;
  long local_10;
  int local_c;
  int local_a;
  undefined4 local_8;
  int local_4;
  
  cVar4 = FUN_10b8_0878();
  if (cVar4 == '\0') {
    local_14 = *(long *)((int)*(undefined4 *)param_2 + 8);
    local_18 = (undefined4 *)FUN_1158_0000(local_14,0x240010);
    if (local_18 != (undefined4 *)0x0) {
      local_8 = 0;
      if ((-1 < local_14) && ((0 < local_14._2_2_ || ((int)local_14 != 0)))) {
        local_4 = 0;
        local_10 = local_14;
        local_a = (int)local_14;
        local_c = local_14._2_2_ + -1 + (uint)((int)local_14 != 0);
        do {
          do {
            iVar7 = ((int *)param_2)[1];
            puVar5 = (undefined4 *)(*param_2 + local_4 + 0x14);
            puVar8 = local_28;
            for (iVar6 = 4; iVar6 != 0; iVar6 = iVar6 + -1) {
              puVar2 = puVar8;
              puVar8 = puVar8 + 1;
              puVar1 = puVar5;
              puVar5 = puVar5 + 1;
              *puVar2 = *puVar1;
            }
            cVar4 = FUN_1500_3834(local_20,unaff_SS);
            if (cVar4 == '\0') {
              cVar4 = FUN_1500_627c(local_20,unaff_SS);
              if (cVar4 != '\0') {
                FUN_1500_4f2a(local_20,unaff_SS,local_1c);
              }
            }
            else {
              FUN_1500_19ca(local_20,unaff_SS,local_1c);
            }
            FUN_1068_04e0(local_28,unaff_SS);
            FUN_1068_04e0(local_20,unaff_SS);
            uVar3 = *local_18;
            puVar8 = (undefined4 *)((int)uVar3 + local_4 + 0x14);
            puVar5 = local_28;
            for (iVar7 = 4; iVar7 != 0; iVar7 = iVar7 + -1) {
              puVar2 = puVar8;
              puVar8 = puVar8 + 1;
              puVar1 = puVar5;
              puVar5 = puVar5 + 1;
              *puVar2 = *puVar1;
            }
            local_4 = local_4 + 0x10;
            local_a = local_a + -1;
          } while (local_a != 0);
          local_c = local_c + -1;
        } while (-1 < local_c);
      }
      puVar1 = (undefined4 *)*local_18;
      uVar9 = (undefined2)((ulong)puVar1 >> 0x10);
      ((undefined4 *)puVar1)[1] = 0;
      *puVar1 = **(undefined4 **)param_2;
      ((undefined4 *)puVar1)[2] = local_14;
      *param_1 = 6;
      ((undefined4 *)param_1)[1] = local_18;
      return;
    }
  }
  FUN_1500_64f4();
  return;
}


