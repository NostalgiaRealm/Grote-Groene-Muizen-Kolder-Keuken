
/* ==== FUN_12d8_0c64 @ 12d8:0c64 ==== 
 * signature: undefined __stdcall16far FUN_12d8_0c64(void)
 * body: 12d8:0c64-12d8:0dbf
 */

void __stdcall16far FUN_12d8_0c64(char param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  undefined2 uVar6;
  undefined2 extraout_DX;
  undefined2 uVar7;
  int iVar8;
  int iVar9;
  undefined4 local_16;
  undefined2 local_e;
  undefined2 local_c;
  undefined4 local_6;
  
  cVar5 = FUN_1028_04ee(param_2,(int)param_3,param_3._2_2_);
  if (cVar5 != '\0') {
    uVar7 = extraout_DX;
    uVar6 = FUN_1018_046e();
    local_16 = CONCAT22(uVar7,uVar6);
    FUN_11f0_0e38(param_2,(int)param_3,param_3._2_2_);
    local_6 = 0;
    puVar1 = (undefined4 *)*(undefined2 *)((int)param_3 + 4);
    uVar7 = *(undefined2 *)((int)param_3 + 6);
    DAT_1610_0cb6 = 1;
    uVar3 = *param_2;
    local_e = 1;
    if (0 < *(int *)((int)*puVar1 + 0x4e)) {
      local_c = 4;
      do {
        uVar6 = (undefined2)((ulong)*puVar1 >> 0x10);
        iVar8 = (int)*puVar1 + local_c;
        puVar2 = (undefined4 *)*(int *)(iVar8 + 0x32);
        iVar8 = *(int *)(iVar8 + 0x34);
        if (iVar8 != 0 || puVar2 != (undefined4 *)0x0) {
          FUN_1018_0444(puVar2,iVar8);
          if (local_6 == 0) {
            uVar4 = *(undefined4 *)*(undefined4 *)((int)*puVar2 + 0x16);
            local_6 = **(long **)*(undefined4 *)((int)uVar4 + 0x2a);
          }
          uVar6 = (undefined2)((ulong)uVar3 >> 0x10);
          iVar9 = (int)uVar3;
          FUN_11f0_0d3a(*(undefined4 *)((int)param_3 + 8),iVar9 + 8,uVar6,*(undefined2 *)(iVar9 + 6)
                        ,0);
          FUN_11f0_0f58(param_3,local_6);
          if (param_1 != '\0') {
            if (*(char *)((int)*puVar1 + 0x19) != '\0') {
              uVar4 = *(undefined4 *)*(undefined4 *)((int)*puVar2 + 0x16);
              FUN_12a0_0b3c(*(undefined4 *)((int)uVar4 + 0x2a));
              FUN_12a8_01ec(puVar2,iVar8);
            }
            FUN_1198_0934();
          }
        }
        local_c = local_c + 4;
        local_e = local_e + 1;
      } while (local_e <= *(int *)((int)*puVar1 + 0x4e));
    }
    *(undefined1 *)((int)param_3 + 0x12) = 0;
    *(undefined1 *)((int)param_3 + 0xd) = 1;
    FUN_1018_0444(local_16);
  }
  return;
}


