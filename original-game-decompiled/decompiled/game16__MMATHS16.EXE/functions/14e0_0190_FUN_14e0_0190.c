
/* ==== FUN_14e0_0190 @ 14e0:0190 ==== 
 * signature: undefined __stdcall16far FUN_14e0_0190(void)
 * body: 14e0:0190-14e0:01f6;14e0:01f8-14e0:037e
 */

void __stdcall16far FUN_14e0_0190(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  long lVar4;
  char cVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  uint3 uVar10;
  ulong uVar9;
  undefined2 extraout_DX;
  int iVar11;
  int iVar12;
  undefined2 uVar13;
  undefined2 unaff_SS;
  undefined1 local_2e [12];
  undefined2 local_22;
  undefined1 local_20;
  undefined2 local_1e;
  undefined4 local_16;
  undefined1 local_12 [2];
  undefined1 local_10 [4];
  int local_c;
  int local_a;
  char local_8;
  char local_7;
  undefined4 local_6;
  
  local_6 = FUN_1010_0122(param_1);
  if (local_6 != 0) {
    cVar5 = FUN_1058_0bba();
    if (cVar5 != '\0') {
      puVar1 = (undefined4 *)*(int *)((int)local_6 + 0x10);
      local_c = *(int *)((int)local_6 + 0x12);
      if (local_c != 0 || puVar1 != (undefined4 *)0x0) {
        puVar6 = puVar1;
        lVar4 = local_6;
        if ((int)param_2 != 8) {
          puVar6 = (undefined4 *)FUN_14e0_0000(1);
          lVar4 = local_6;
          if ((char)puVar6 == '\0') {
            return;
          }
        }
        local_6._2_2_ = (undefined2)((ulong)lVar4 >> 0x10);
        local_6._0_2_ = (int)lVar4;
        uVar10 = (uint3)(byte)((uint)puVar6 >> 8);
        if (*(char *)((int)local_6 + 0x1b) == '\x01') {
          uVar9 = CONCAT31(uVar10,1);
        }
        else {
          uVar9 = (ulong)uVar10 << 8;
        }
        local_8 = (char)uVar9;
        if (((*(char *)((int)local_6 + 0x1b) == '\x03') && ((int)param_2 != 8)) &&
           (uVar13 = (undefined2)((ulong)*puVar1 >> 0x10), iVar11 = (int)*puVar1,
           uVar8 = *(uint *)(iVar11 + 0x22), uVar9 = (ulong)uVar8, *(uint *)(iVar11 + 0x20) == uVar8
           )) {
          iVar11 = *(int *)((int)local_6 + 0x2c);
          iVar2 = *(int *)((int)local_6 + 0x28);
          local_6 = lVar4;
          FUN_1160_1018(puVar1,local_c,local_12,unaff_SS,local_10,unaff_SS,local_2e,unaff_SS,0);
          uVar13 = extraout_DX;
          iVar7 = FUN_1050_061c();
          local_20 = *(undefined1 *)(iVar7 + 0x46);
          iVar7 = FUN_1050_061c();
          local_22 = *(undefined2 *)(iVar7 + 0x44);
          iVar7 = FUN_1050_061c();
          local_1e = *(undefined2 *)(iVar7 + 0x4a);
          FUN_1098_05d0();
          FUN_1098_09ea();
          FUN_1098_09ba();
          iVar7 = FUN_1358_06ee();
          uVar13 = (undefined2)((ulong)*puVar1 >> 0x10);
          iVar12 = (int)*puVar1;
          local_a = FUN_1150_02ee(*(undefined2 *)(iVar12 + 0x3c),0,
                                  *(undefined4 *)*(undefined4 *)(iVar12 + 0x3e));
          FUN_1098_05d0();
          FUN_1098_09ea();
          uVar8 = FUN_1098_09ba();
          uVar9 = (ulong)uVar8;
          lVar4 = local_6;
          if ((iVar11 - iVar2) - (iVar7 + 6) < local_a) {
            return;
          }
        }
        local_6 = lVar4;
        FUN_1378_188a(puVar1,local_c,(int)CONCAT31((int3)(uVar9 >> 8),local_8));
        if (DAT_1610_2e02 != '\0') {
          FUN_1010_0546(&local_16,unaff_SS);
          FUN_1010_0592(*(undefined4 *)((int)*puVar1 + 0x52));
          FUN_1018_011e(CONCAT22(local_6._2_2_,(int)local_6 + 0x1e));
        }
        local_7 = FUN_14d8_038a(0,puVar1,local_c,param_2);
        if (DAT_1610_2e02 != '\0') {
          FUN_1040_0edc();
          FUN_1010_0592(local_16);
        }
        if (local_8 != '\0') {
          FUN_1378_188a(puVar1,local_c,0);
          if (local_7 != '\0') {
            piVar3 = (int *)*puVar1;
            *(int *)((int)local_6 + 0x24) = ((int *)piVar3)[4] - *piVar3;
            FUN_14e0_173a(0);
          }
        }
      }
    }
  }
  return;
}


