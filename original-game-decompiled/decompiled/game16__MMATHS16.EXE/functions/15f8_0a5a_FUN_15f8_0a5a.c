
/* ==== FUN_15f8_0a5a @ 15f8:0a5a ==== 
 * signature: undefined __stdcall16near FUN_15f8_0a5a(void)
 * body: 15f8:0a5a-15f8:0ae5
 */

void FUN_15f8_0a5a(undefined4 param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 8) != 0) {
    uVar2 = *(uint *)(iVar3 + 0x1a);
    puVar1 = (uint *)(iVar3 + 0x38);
    uVar4 = *puVar1;
    *puVar1 = *puVar1 + uVar2;
    *(int *)(iVar3 + 0x3a) =
         *(int *)(iVar3 + 0x3a) + (((int)uVar2 >> 0xf) + (uint)CARRY2(uVar4,uVar2)) * 0x1000;
    uVar4 = *(uint *)(iVar3 + 0x1a);
    if ((int)uVar4 < 0) {
      uVar4 = -uVar4;
    }
    if ((((int)uVar4 >> 0xf) + (uint)CARRY2(uVar4,*(uint *)(iVar3 + 0x38))) * 0x1000 +
        *(int *)(iVar3 + 0x3a) == *(int *)(iVar3 + 0x3a)) {
      *(undefined4 *)(iVar3 + 0x3e) = *(undefined4 *)(iVar3 + 0x38);
    }
    else {
      FUN_1120_0d42(uVar4,(int)uVar4 >> 0xf,*(undefined4 *)(iVar3 + 0x44),
                    *(undefined4 *)(iVar3 + 0x38));
      *(undefined4 *)(iVar3 + 0x3e) = *(undefined4 *)(iVar3 + 0x44);
    }
    *(undefined2 *)(iVar3 + 0x42) = *(undefined2 *)(iVar3 + 0x3c);
  }
  return;
}


