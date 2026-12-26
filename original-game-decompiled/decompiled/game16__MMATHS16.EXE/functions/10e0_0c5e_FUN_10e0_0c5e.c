
/* ==== FUN_10e0_0c5e @ 10e0:0c5e ==== 
 * signature: undefined __stdcall16far FUN_10e0_0c5e(void)
 * body: 10e0:0c5e-10e0:0d10;10e0:0d12-10e0:0d32;10e0:0d34-10e0:0e00;10e0:0e02-10e0:0e64;10e0:0e66-10e0:0f66
 */

void __stdcall16far FUN_10e0_0c5e(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 local_40;
  undefined4 local_3a;
  undefined4 uStack_36;
  undefined4 local_32;
  undefined4 uStack_2e;
  undefined1 local_2a [8];
  undefined4 local_22;
  undefined4 uStack_1e;
  int local_18;
  undefined4 local_16;
  undefined2 local_12;
  undefined4 local_10;
  undefined4 local_c;
  char local_8;
  char local_7;
  int local_6;
  undefined2 uStack_4;
  
  uStack_4 = (undefined2)((ulong)*param_3 >> 0x10);
  local_6 = (int)*param_3;
  local_c = FUN_1160_149e(*(undefined4 *)(local_6 + 2));
  FUN_1010_0000();
  cVar3 = FUN_1050_062a();
  puVar5 = (undefined4 *)param_3;
  uVar8 = (undefined2)((ulong)param_3 >> 0x10);
  if (cVar3 != '\0') {
    puVar4 = (undefined4 *)FUN_1010_0000();
    cVar3 = FUN_10c0_0000(*puVar4);
    if (cVar3 != '\0') {
      local_10 = puVar5[3];
      puVar4 = (undefined4 *)FUN_1010_0000();
      local_16 = (undefined4 *)FUN_1160_149e(*puVar4);
      uVar9 = (undefined2)((ulong)local_10 >> 0x10);
      iVar6 = (int)local_10;
      local_7 = *(int *)(iVar6 + 0x1c) < 0;
      if ((bool)local_7) {
        **(undefined4 **)*(undefined4 *)(iVar6 + 0x18) =
             *(undefined4 *)*(undefined4 *)(iVar6 + 0x14);
      }
      else {
        FUN_1168_0000(local_c);
      }
      FUN_1168_0000(local_16);
      FUN_1238_0390();
      local_22 = *(undefined4 *)((int)local_c + 10);
      uStack_1e = *(undefined4 *)((int)local_c + 0xe);
      FUN_1238_0390();
      cVar3 = FUN_1048_07ca(&local_32,unaff_SS,&local_22,unaff_SS);
      if ((cVar3 == '\0') ||
         (cVar3 = FUN_1048_07ca(local_2a,unaff_SS,&local_22,unaff_SS), cVar3 == '\0')) {
        local_8 = '\0';
      }
      else {
        local_8 = '\x01';
      }
      local_12 = 0;
      uVar9 = local_16._2_2_;
      puVar4 = &local_40;
      puVar7 = (undefined4 *)local_16;
      for (iVar6 = 3; puVar7 = puVar7 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
        puVar1 = puVar4;
        puVar4 = puVar4 + 1;
        *puVar1 = *puVar7;
      }
      *(undefined2 *)puVar4 = *(undefined2 *)puVar7;
      local_3a = local_32;
      uStack_36 = uStack_2e;
      if (param_1 == 1) {
        if (local_7 == '\0') {
          iVar6 = (int)local_c + 4;
          local_18 = local_c._2_2_;
        }
        else {
          piVar2 = (int *)*(undefined4 *)((int)local_10 + 0x18);
          iVar6 = *piVar2;
          local_18 = ((int *)piVar2)[1];
        }
        cVar3 = FUN_1050_2096();
        if (((cVar3 == '\0') && (local_8 != '\0')) && (DAT_1610_2e0b != '\0')) {
          FUN_1208_106c(puVar5[2],(undefined2 *)((int)(undefined4 *)local_16 + 10),local_16._2_2_,
                        &local_22,unaff_SS,param_2,(undefined4 *)local_16 + 1,local_16._2_2_,iVar6,
                        local_18);
        }
        else {
          FUN_10b0_0a6a(puVar5[2],local_2a,unaff_SS,&local_32,unaff_SS);
          FUN_10b0_0a6a(puVar5[2],local_2a,unaff_SS,&local_22,unaff_SS);
          FUN_1128_094e();
          FUN_1128_094e();
          FUN_1128_094e();
        }
      }
      FUN_1010_0000();
      FUN_1158_08dc();
      if (local_7 != '\0') {
        return;
      }
      FUN_1158_08dc();
      return;
    }
  }
  FUN_1168_0efe(0,local_c,param_2,puVar5[2]);
  return;
}


