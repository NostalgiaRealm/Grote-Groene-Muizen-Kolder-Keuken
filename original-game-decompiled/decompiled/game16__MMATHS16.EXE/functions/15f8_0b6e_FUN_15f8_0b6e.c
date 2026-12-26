
/* ==== FUN_15f8_0b6e @ 15f8:0b6e ==== 
 * signature: undefined __stdcall16near FUN_15f8_0b6e(void)
 * body: 15f8:0b6e-15f8:0bea;15f8:0bec-15f8:0c09
 */

void FUN_15f8_0b6e(int param_1,undefined2 param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  FUN_15f8_0a5a(param_1,param_2);
  uVar2 = *(uint *)(param_1 + 0x1c);
  puVar1 = (uint *)(param_1 + 0x4c);
  uVar3 = *puVar1;
  *puVar1 = *puVar1 + uVar2;
  *(int *)(param_1 + 0x4e) =
       *(int *)(param_1 + 0x4e) + (((int)uVar2 >> 0xf) + (uint)CARRY2(uVar3,uVar2)) * 0x1000;
  uVar3 = *(uint *)(param_1 + 0x1c);
  if ((int)uVar3 < 0) {
    uVar3 = -uVar3;
  }
  if ((((int)uVar3 >> 0xf) + (uint)CARRY2(uVar3,*(uint *)(param_1 + 0x4c))) * 0x1000 +
      *(int *)(param_1 + 0x4e) == *(int *)(param_1 + 0x4e)) {
    *(undefined4 *)(param_1 + 0x52) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined2 *)(param_1 + 0x60) = 0;
  }
  else {
    FUN_1120_0d42(uVar3,(int)uVar3 >> 0xf,*(undefined4 *)(param_1 + 0x58),
                  *(undefined4 *)(param_1 + 0x4c));
    *(undefined4 *)(param_1 + 0x52) = *(undefined4 *)(param_1 + 0x58);
    *(undefined2 *)(param_1 + 0x60) = 1;
  }
  *(undefined2 *)(param_1 + 0x56) = *(undefined2 *)(param_1 + 0x50);
  return;
}


