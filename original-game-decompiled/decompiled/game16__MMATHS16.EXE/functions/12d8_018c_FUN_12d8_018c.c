
/* ==== FUN_12d8_018c @ 12d8:018c ==== 
 * signature: undefined __stdcall16far FUN_12d8_018c(void)
 * body: 12d8:018c-12d8:02ac;12d8:02ae-12d8:02bf
 */

undefined4 * __stdcall16far FUN_12d8_018c(undefined4 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_128 [69];
  undefined4 local_12;
  undefined2 local_c;
  long local_a;
  undefined4 *local_6;
  
  local_12 = 0;
  puVar6 = local_128;
  for (iVar5 = 0x45; iVar5 != 0; iVar5 = iVar5 + -1) {
    puVar2 = puVar6;
    puVar6 = puVar6 + 1;
    puVar1 = param_1;
    param_1 = param_1 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar6 = *(undefined2 *)param_1;
  local_6 = (undefined4 *)FUN_1068_082c();
  if (local_6 != (undefined4 *)0x0) {
    local_a = FUN_11c0_0118(local_128,unaff_SS);
    if (local_a != 0) {
      lVar7 = FUN_11a8_033a(0,0x4150504c);
      local_c = (undefined2)((ulong)lVar7 >> 0x10);
      uVar4 = (undefined2)lVar7;
      if (lVar7 != 0) {
        puVar3 = (undefined2 *)*local_6;
        *puVar3 = uVar4;
        ((undefined2 *)puVar3)[1] = local_c;
        DAT_1610_2d6a = FUN_12c0_087c(*(undefined4 *)0x7544,local_a,lVar7);
        if (DAT_1610_2d6a == 0) {
          uVar9 = CONCAT22(local_c,uVar4);
          uVar8 = FUN_10c8_1054(0x4c697374,uVar4,local_c);
          local_a = FUN_1170_07a4(uVar8,uVar9);
          DAT_1610_2d6a = FUN_1080_0dec(uVar4,local_c);
          if (local_a != 0) {
            *(long *)((int)*local_6 + 4) = local_a;
            uVar9 = CONCAT22(local_c,uVar4);
            uVar8 = FUN_10c8_1054(0x44696374,uVar4,local_c);
            DAT_1610_2d6a = FUN_11d8_074e(&local_12,unaff_SS,uVar8,uVar9);
            if (DAT_1610_2d6a == 0) {
              *(undefined4 *)((int)*local_6 + 8) = local_12;
              return local_6;
            }
          }
        }
      }
    }
  }
  FUN_1600_445c(local_6);
  return (undefined4 *)0x0;
}


