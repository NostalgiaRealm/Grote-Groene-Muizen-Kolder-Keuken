
/* ==== FUN_1600_91d4 @ 1600:91d4 ==== 
 * signature: undefined __cdecl16far FUN_1600_91d4(void)
 * body: 1600:91d4-1600:934f
 */

void __cdecl16far FUN_1600_91d4(undefined2 param_1,undefined2 param_2,int param_3,int param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int in_DX;
  int iVar7;
  undefined2 unaff_CS;
  long lVar8;
  undefined2 local_2a;
  int local_28;
  undefined2 local_22;
  undefined2 local_20;
  undefined4 *local_1a;
  int local_18;
  undefined4 local_16;
  undefined2 local_12;
  int local_10;
  undefined4 local_e;
  undefined4 *local_a;
  int local_8;
  undefined4 *local_6;
  int local_4;
  
  puVar6 = (undefined4 *)FUN_1600_88c2(param_1,param_2,param_3,param_4);
  if (param_4 != 0 || param_3 != 0) {
    if (in_DX != 0 || puVar6 != (undefined4 *)0x0) {
      local_16 = (undefined4 *)CONCAT22(in_DX,(undefined4 *)local_16);
      local_18 = in_DX;
      if ((in_DX != 0 || puVar6 != (undefined4 *)0x0) &&
         (puVar1 = (undefined2 *)((int)*puVar6 + 0x20), lVar8 = (*(code *)*puVar1)(), lVar8 == 0)) {
        local_16 = (undefined4 *)CONCAT22(local_16._2_2_,puVar6);
        local_1a = puVar6;
        do {
          local_12 = local_2a;
          local_10 = local_28;
          iVar7 = local_28;
          puVar6 = (undefined4 *)FUN_1600_8bb6(param_1,param_2,local_2a,local_28);
          local_e = (undefined4 *)CONCAT22(iVar7,puVar6);
          puVar6 = (undefined4 *)FUN_1600_8d64(param_1,param_2,local_12,local_10);
          if (iVar7 != 0 || puVar6 != (undefined4 *)0x0) {
            puVar2 = local_a;
            local_8 = iVar7;
            puVar3 = local_6;
            if (iVar7 != 0 || puVar6 != (undefined4 *)0x0) {
              puVar1 = (undefined2 *)((int)*puVar6 + 0x20);
              local_4 = iVar7;
              lVar8 = (*(code *)*puVar1)(unaff_CS,puVar6,iVar7,&local_22);
              puVar4 = puVar6;
              puVar5 = puVar6;
              puVar2 = local_a;
              puVar3 = local_6;
              while (local_6 = puVar5, local_a = puVar4, lVar8 == 0) {
                unaff_CS = 0x15d0;
                FUN_15d0_0d60(local_22,local_20,2,0);
                puVar1 = (undefined2 *)((int)*puVar6 + 0x24);
                lVar8 = (*(code *)*puVar1)(0x15d0,puVar6,local_4,&local_22);
                puVar4 = local_a;
                puVar5 = local_6;
                puVar2 = local_a;
                puVar3 = local_6;
              }
            }
            local_6 = puVar3;
            local_a = puVar2;
            puVar1 = (undefined2 *)((int)*puVar6 + 0xc);
            (*(code *)*puVar1)(unaff_CS,puVar6,local_8);
          }
          if (local_e._2_2_ != 0 || (undefined4 *)local_e != (undefined4 *)0x0) {
            puVar1 = (undefined2 *)((int)*local_e + 0x48);
            (*(code *)*puVar1)(unaff_CS,(undefined4 *)local_e,local_e._2_2_,0,0);
          }
          unaff_CS = 0x15d0;
          FUN_15d0_0d60(local_12,local_10,2,0);
          puVar1 = (undefined2 *)((int)*local_16 + 0x24);
          lVar8 = (*(code *)*puVar1)(0x15d0,(undefined4 *)local_16,(int)((ulong)local_16 >> 0x10),
                                     &local_2a);
          puVar6 = local_1a;
        } while (lVar8 == 0);
      }
      puVar1 = (undefined2 *)((int)*puVar6 + 0xc);
      (*(code *)*puVar1)(unaff_CS,puVar6,local_18);
    }
    FUN_15d0_0cda(param_3,param_4);
  }
  return;
}


