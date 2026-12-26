
/* ==== FUN_10d8_04aa @ 10d8:04aa ==== 
 * signature: undefined __stdcall16far FUN_10d8_04aa(void)
 * body: 10d8:04aa-10d8:065d
 */

uint __stdcall16far FUN_10d8_04aa(undefined2 param_1,char param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  int local_28;
  int local_26;
  int local_24;
  int local_22;
  int local_20;
  int local_1e;
  int local_1c;
  int local_1a;
  undefined4 local_18;
  undefined2 local_14;
  uint local_12;
  uint local_10;
  uint local_e;
  char local_c;
  char cStack_b;
  undefined4 *local_a;
  int local_6;
  undefined2 uStack_4;
  
  uVar9 = FUN_1010_0122(param_3);
  uStack_4 = (undefined2)((ulong)uVar9 >> 0x10);
  uVar4 = FUN_1058_0bba();
  if (((char)uVar4 != '\0') &&
     (uVar4 = FUN_1040_0e20(&local_14,unaff_SS,param_3), (char)uVar4 != '\0')) {
    local_a = (undefined4 *)*(undefined4 *)((int)uVar9 + 0x10);
    uVar4 = 0;
    if (local_a != (undefined4 *)0x0) {
      local_6 = (int)uVar9;
      FUN_1010_0546(&local_18,unaff_SS);
      local_1a = (int)((ulong)*(undefined4 *)(local_6 + 0x2a) >> 0x10);
      local_1e = (int)((ulong)*(undefined4 *)(local_6 + 0x26) >> 0x10);
      local_10 = local_1a - local_1e;
      local_1c = (int)*(undefined4 *)(local_6 + 0x2a);
      local_20 = (int)*(undefined4 *)(local_6 + 0x26);
      local_e = local_1c - local_20;
      uVar7 = (undefined2)((ulong)local_a >> 0x10);
      uVar8 = *(undefined2 *)((int)(undefined4 *)local_a + 2);
      uVar9 = **(undefined4 **)local_a;
      uVar1 = (*(undefined4 **)local_a)[1];
      local_22 = (int)((ulong)uVar1 >> 0x10);
      local_26 = (int)((ulong)uVar9 >> 0x10);
      local_24 = (int)uVar1;
      local_28 = (int)uVar9;
      local_12 = local_24 - local_28;
      uVar5 = (ulong)local_12;
      if ((param_2 == '\0') && (uVar5 = (ulong)local_10, local_22 - local_26 == local_10)) {
        cStack_b = '\0';
      }
      else {
        cStack_b = '\x01';
      }
      if ((param_2 == '\0') && (uVar5 = (ulong)local_e, local_12 == local_e)) {
        local_c = '\0';
      }
      else {
        local_c = '\x01';
      }
      uVar4 = local_10;
      if ((int)local_10 < 0x10) {
        uVar4 = *(int *)(local_6 + 0x28) + 0x10;
        uVar5 = (ulong)uVar4;
        *(uint *)(local_6 + 0x2c) = uVar4;
        uVar4 = 0x10;
      }
      if (cStack_b != '\0') {
        uVar8 = (undefined2)((ulong)*local_a >> 0x10);
        iVar6 = (int)*local_a;
        *(int *)(iVar6 + 6) = uVar4 + *(int *)(iVar6 + 2);
      }
      if (local_c != '\0') {
        piVar3 = (int *)*local_a;
        uVar5 = (ulong)(*piVar3 + local_e);
        ((int *)piVar3)[2] = *piVar3 + local_e;
      }
      if ((cStack_b != '\0') || (local_c != '\0')) {
        puVar2 = *(undefined4 **)local_a;
        uVar8 = *(undefined2 *)((int)(undefined4 *)local_a + 2);
        puVar2[2] = *puVar2;
        puVar2[3] = puVar2[1];
        uVar4 = FUN_1150_14b0(local_a);
        uVar5 = (ulong)uVar4;
      }
      local_c = FUN_1150_0f94((int)CONCAT31((int3)(uVar5 >> 8),*(char *)(local_6 + 0x1b) == '\0'),
                              local_6,uStack_4);
      uVar8 = (undefined2)((ulong)DAT_1610_29f8 >> 0x10);
      FUN_10d8_005a(*(undefined2 *)((int)DAT_1610_29f8 + 0x16e6),(int)DAT_1610_29f8,uVar8);
      FUN_1010_0592(local_18);
      uVar4 = FUN_1040_0c48(local_14,param_3);
      if ((local_c != '\0') || (cStack_b != '\0')) {
        return (uint)CONCAT31((uint3)(byte)(uVar4 >> 8),1);
      }
    }
  }
  return uVar4 & 0xff00;
}


