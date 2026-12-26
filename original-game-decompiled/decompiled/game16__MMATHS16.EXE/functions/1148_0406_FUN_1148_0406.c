
/* ==== FUN_1148_0406 @ 1148:0406 ==== 
 * signature: undefined __stdcall16far FUN_1148_0406(void)
 * body: 1148:0406-1148:0486;1148:0488-1148:05a8
 */

void __stdcall16far FUN_1148_0406(int param_1,long param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  int iVar7;
  undefined2 *puVar8;
  undefined4 *puVar9;
  undefined2 uVar10;
  undefined2 unaff_SS;
  undefined1 local_16 [2];
  undefined4 local_14;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined2 local_4;
  
  if (((param_2 != 0) && (0 < param_1)) && (cVar3 = FUN_10c0_00fe(param_2), cVar3 != '\0')) {
    FUN_1010_0446(local_16,unaff_SS,param_2);
    local_14 = (undefined2 *)FUN_1148_0386(param_1,param_1 >> 0xf,param_2);
    if (local_14 != (undefined2 *)0x0) {
      iVar7 = (int)param_3;
      uVar5 = (undefined2)((ulong)param_3 >> 0x10);
      cVar3 = FUN_1020_0e50(CONCAT22(uVar5,iVar7 + 0x12d4));
      if (cVar3 == '\0') {
        puVar4 = (undefined4 *)FUN_1020_0d5a();
        FUN_1430_0af0(0,*puVar4,puVar4[1],CONCAT22(uVar5,iVar7 + 0x18),(undefined2 *)local_14 + 0x11
                     );
        local_10 = 6;
        local_a = (undefined2 *)
                  CONCAT22((int)((ulong)local_14 >> 0x10),(undefined2 *)local_14 + 0x29);
        local_e = CONCAT22(uVar5,iVar7 + 0x48);
        iVar6 = 6;
        do {
          cVar3 = FUN_1020_0f0a();
          if (cVar3 != '\0') {
            local_4 = local_a._2_2_;
            *(undefined4 *)((int)local_e + 6) = *(undefined4 *)((undefined2 *)local_a + 3);
            if (*(char *)((int)*(undefined4 *)&DAT_1610_29f0 + 0x47) != '\0') {
              *(byte *)((int)local_e + 0x14) =
                   (*(byte *)((int)local_e + 0x14) ^ *(byte *)((undefined2 *)local_a + 10)) & 0x3f ^
                   *(byte *)((undefined2 *)local_a + 10);
            }
          }
          local_a = (undefined2 *)CONCAT22(local_a._2_2_,(undefined2 *)local_a + 0xc);
          local_e = CONCAT22(local_e._2_2_,(int)local_e + 0x18);
          iVar6 = iVar6 + 1;
        } while (iVar6 < 0x36);
      }
      else {
        puVar9 = (undefined4 *)((undefined2 *)local_14 + 0x11);
        puVar4 = (undefined4 *)(iVar7 + 0x18);
        for (iVar6 = 300; iVar6 != 0; iVar6 = iVar6 + -1) {
          puVar2 = puVar4;
          puVar4 = puVar4 + 1;
          puVar1 = puVar9;
          puVar9 = puVar9 + 1;
          *puVar2 = *puVar1;
        }
      }
      uVar10 = (undefined2)((ulong)local_14 >> 0x10);
      puVar8 = (undefined2 *)local_14;
      *(undefined4 *)(iVar7 + 4) = *(undefined4 *)(puVar8 + 2);
      *(undefined2 *)(iVar7 + 0x16f4) = *local_14;
      if (puVar8[0x10] != 0) {
        *(undefined2 *)(iVar7 + 0x16f6) = puVar8[0x10];
      }
      puVar9 = (undefined4 *)(puVar8 + 4);
      puVar4 = (undefined4 *)(iVar7 + 0x12bc);
      for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
        puVar2 = puVar4;
        puVar4 = puVar4 + 1;
        puVar1 = puVar9;
        puVar9 = puVar9 + 1;
        *puVar2 = *puVar1;
      }
    }
    FUN_1010_0474(local_16,unaff_SS,param_2);
  }
  return;
}


