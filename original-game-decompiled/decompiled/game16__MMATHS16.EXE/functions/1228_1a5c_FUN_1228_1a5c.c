
/* ==== FUN_1228_1a5c @ 1228:1a5c ==== 
 * signature: undefined __stdcall16far FUN_1228_1a5c(void)
 * body: 1228:1a5c-1228:1bc2
 */

void __stdcall16far FUN_1228_1a5c(undefined2 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  undefined2 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  undefined4 local_1a;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  if (param_1 != (undefined2 *)0x0) {
    uVar9 = (undefined2)((ulong)param_1 >> 0x10);
    puVar5 = (undefined2 *)param_1;
    local_16 = *param_1;
    local_14 = puVar5[2];
    local_12 = puVar5[4];
    local_10 = puVar5[6];
  }
  local_6 = DAT_1610_29f8;
  if (DAT_1610_2da2 != 0) {
    FUN_1108_022e();
  }
  FUN_1070_0322(DAT_1610_29f8,0x70d4,0x1608,0x10);
  FUN_1018_0eac();
  uVar9 = (undefined2)((ulong)local_6 >> 0x10);
  iVar6 = (int)local_6;
  if (*(char *)(iVar6 + 0x16fb) == '\0') {
    if ((*(byte *)(iVar6 + 0x16f8) & 2) == 0) {
      puVar8 = (undefined4 *)(iVar6 + 0xc78);
      puVar7 = (undefined4 *)(iVar6 + 0x648);
      for (iVar4 = 0x18c; iVar4 != 0; iVar4 = iVar4 + -1) {
        puVar2 = puVar8;
        puVar8 = puVar8 + 1;
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        *puVar2 = *puVar1;
      }
    }
    *(byte *)(iVar6 + 0x16f8) = *(byte *)(iVar6 + 0x16f8) & 0xfc;
    puVar7 = (undefined4 *)(iVar6 + 0x648);
    puVar8 = (undefined4 *)(iVar6 + 0x18);
    for (iVar6 = 300; iVar6 != 0; iVar6 = iVar6 + -1) {
      puVar2 = puVar7;
      puVar7 = puVar7 + 1;
      puVar1 = puVar8;
      puVar8 = puVar8 + 1;
      *puVar2 = *puVar1;
    }
  }
  FUN_1228_19e0();
  if (param_1 != (undefined2 *)0x0) {
    FUN_1010_0546(&local_6,unaff_SS);
    FUN_1010_0592(*(undefined4 *)0x9152);
    FUN_1258_02c4(&local_16,unaff_SS);
    FUN_1278_16fc(&local_16,unaff_SS);
    FUN_1010_0592(local_6);
  }
  local_1a = (undefined4 *)CONCAT22(DAT_1610_217c,(undefined4 *)0x9152);
  iVar6 = FUN_1220_07cc(*(undefined4 *)0x9152);
  if (iVar6 != 0) {
    FUN_1010_0546(&local_6,unaff_SS);
    FUN_1010_0592(*local_1a);
    piVar3 = (int *)*(undefined4 *)((int)*local_1a + 0x7a);
    local_e = *(undefined4 *)(*piVar3 + 2);
    local_a = *(undefined4 *)(*piVar3 + 6);
    FUN_1028_0db6(&local_e,unaff_SS);
    FUN_1028_0db6(&local_a,unaff_SS);
    FUN_1258_02c4(&local_e,unaff_SS);
    FUN_1278_16fc(&local_e,unaff_SS);
    FUN_1010_0592(local_6);
  }
  return;
}


