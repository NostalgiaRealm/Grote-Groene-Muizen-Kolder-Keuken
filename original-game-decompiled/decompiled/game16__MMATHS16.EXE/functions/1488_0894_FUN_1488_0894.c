
/* ==== FUN_1488_0894 @ 1488:0894 ==== 
 * signature: undefined __stdcall16far FUN_1488_0894(void)
 * body: 1488:0894-1488:0a98
 */

void __stdcall16far FUN_1488_0894(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined2 uVar8;
  undefined2 uVar9;
  
  uVar8 = (undefined2)((ulong)param_2 >> 0x10);
  iVar5 = (int)param_2;
  uVar9 = (undefined2)((ulong)param_1 >> 0x10);
  iVar6 = (int)param_1;
  *(undefined2 *)(iVar6 + 0x26) = *(undefined2 *)(iVar5 + 0x26);
  *(undefined4 *)(iVar6 + 0x28) = *(undefined4 *)(iVar5 + 0x28);
  *(undefined4 *)(iVar6 + 0x2c) = *(undefined4 *)(iVar5 + 0x2c);
  puVar3 = (undefined4 *)(iVar5 + 0x14);
  puVar7 = (undefined4 *)(iVar6 + 0x14);
  for (iVar4 = 4; iVar4 != 0; iVar4 = iVar4 + -1) {
    puVar2 = puVar7;
    puVar7 = puVar7 + 1;
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar2 = *puVar1;
  }
  *(undefined2 *)puVar7 = *(undefined2 *)puVar3;
  *(undefined4 *)(iVar6 + 0x30) = *(undefined4 *)(iVar5 + 0x30);
  *(undefined4 *)(iVar6 + 0x34) = *(undefined4 *)(iVar5 + 0x34);
  *(undefined4 *)(iVar6 + 0xc) = *(undefined4 *)(iVar5 + 0xc);
  *(undefined4 *)(iVar6 + 0x38) = *(undefined4 *)(iVar5 + 0x38);
  *(undefined4 *)(iVar6 + 0x3c) = *(undefined4 *)(iVar5 + 0x3c);
  *(undefined2 *)(iVar6 + 0x40) = *(undefined2 *)(iVar5 + 0x40);
  *(undefined1 *)(iVar6 + 0x42) = *(undefined1 *)(iVar5 + 0x42);
  *(undefined1 *)(iVar6 + 0x43) = *(undefined1 *)(iVar5 + 0x43);
  *(undefined1 *)(iVar6 + 0x44) = *(undefined1 *)(iVar5 + 0x44);
  *(undefined1 *)(iVar6 + 0x45) = *(undefined1 *)(iVar5 + 0x45);
  *(undefined1 *)(iVar6 + 0x46) = *(undefined1 *)(iVar5 + 0x46);
  *(undefined1 *)(iVar6 + 0x47) = *(undefined1 *)(iVar5 + 0x47);
  *(undefined1 *)(iVar6 + 0x48) = *(undefined1 *)(iVar5 + 0x48);
  *(undefined1 *)(iVar6 + 0x49) = *(undefined1 *)(iVar5 + 0x49);
  *(undefined1 *)(iVar6 + 0x4a) = *(undefined1 *)(iVar5 + 0x4a);
  *(undefined1 *)(iVar6 + 0x4b) = *(undefined1 *)(iVar5 + 0x4b);
  *(undefined1 *)(iVar6 + 0x4c) = *(undefined1 *)(iVar5 + 0x4c);
  *(undefined1 *)(iVar6 + 0x4d) = *(undefined1 *)(iVar5 + 0x4d);
  *(undefined1 *)(iVar6 + 0x4e) = *(undefined1 *)(iVar5 + 0x4e);
  *(undefined2 *)(iVar6 + 0x50) = *(undefined2 *)(iVar5 + 0x50);
  *(undefined2 *)(iVar6 + 0x52) = *(undefined2 *)(iVar5 + 0x52);
  *(undefined2 *)(iVar6 + 0x54) = *(undefined2 *)(iVar5 + 0x54);
  *(undefined4 *)(iVar6 + 0x56) = *(undefined4 *)(iVar5 + 0x56);
  *(undefined4 *)(iVar6 + 0x5a) = *(undefined4 *)(iVar5 + 0x5a);
  *(undefined4 *)(iVar6 + 0x5e) = *(undefined4 *)(iVar5 + 0x5e);
  *(undefined2 *)(iVar6 + 0x62) = *(undefined2 *)(iVar5 + 0x62);
  *(undefined2 *)(iVar6 + 100) = *(undefined2 *)(iVar5 + 100);
  *(undefined2 *)(iVar6 + 0x3a4) = *(undefined2 *)(iVar5 + 0x3a4);
  *(undefined4 *)(iVar6 + 0x6e) = *(undefined4 *)(iVar5 + 0x6e);
  *(undefined4 *)(iVar6 + 0x72) = *(undefined4 *)(iVar5 + 0x72);
  return;
}


