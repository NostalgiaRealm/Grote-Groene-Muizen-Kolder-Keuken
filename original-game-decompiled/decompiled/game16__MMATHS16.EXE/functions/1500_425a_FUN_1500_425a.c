
/* ==== FUN_1500_425a @ 1500:425a ==== 
 * signature: undefined __stdcall16far FUN_1500_425a(void)
 * body: 1500:425a-1500:42f5
 */

void __stdcall16far FUN_1500_425a(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined4 uStack_20;
  int *piStack_1c;
  int local_10;
  int local_e;
  int local_c;
  long local_6;
  
  uVar7 = (undefined2)((ulong)*(undefined4 *)param_1 >> 0x10);
  iVar6 = (int)*(undefined4 *)param_1;
  local_e = *(int *)(iVar6 + 8);
  iVar6 = *(int *)(iVar6 + 10);
  local_6 = 0;
  if ((-1 < iVar6) && ((0 < iVar6 || (local_e != 0)))) {
    local_c = 0;
    local_10 = iVar6 + -1 + (uint)(local_e != 0);
    uVar7 = unaff_CS;
    do {
      do {
        iVar6 = ((int *)param_1)[1];
        puVar3 = (undefined4 *)(*param_1 + local_c + 0x14);
        puVar5 = &uStack_28;
        for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
          puVar2 = puVar5;
          puVar5 = puVar5 + 1;
          puVar1 = puVar3;
          puVar3 = puVar3 + 1;
          *puVar2 = *puVar1;
        }
        FUN_1500_3c64();
        piStack_1c = param_1;
        uStack_20 = local_6;
        unaff_CS = 0x10c8;
        uStack_24 = 0x42d0;
        uStack_22 = uVar7;
        FUN_10c8_040a();
        local_c = local_c + 0x10;
        local_6 = local_6 + 1;
        local_e = local_e + -1;
        uVar7 = unaff_CS;
      } while (local_e != 0);
      local_10 = local_10 + -1;
    } while (-1 < local_10);
  }
  piStack_1c = param_1;
  uStack_20 = CONCAT22(unaff_CS,0x42f0);
  FUN_1120_0a74();
  return;
}


