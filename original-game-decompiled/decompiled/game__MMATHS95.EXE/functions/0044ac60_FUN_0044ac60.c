
/* ==== FUN_0044ac60 @ 0044ac60 ==== 
 * signature: undefined __stdcall FUN_0044ac60(int param_1)
 * body: 0044ac60-0044ad76
 */

void FUN_0044ac60(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar2 = DAT_005193e0;
  DAT_005193e0 = param_1;
  iVar1 = *(int *)(param_1 + 2);
  if (iVar1 == 0) {
    uVar4 = 0;
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined2 *)(iVar1 + 0x12);
    uVar4 = *(undefined2 *)(iVar1 + 0x10);
  }
  if ((DAT_00518878 != 0) && (*(int *)(param_1 + 10) == DAT_00518878)) {
    FUN_0048e990();
    DAT_005193e0 = uVar2;
    return;
  }
  *(undefined2 *)(param_1 + 0x1a) = uVar3;
  *(undefined2 *)(DAT_005193e0 + 0x1c) = uVar4;
  *(undefined2 *)(DAT_005193e0 + 0x16) = 1;
  *(undefined2 *)(DAT_005193e0 + 0x18) = 1;
  *(undefined2 *)(DAT_005193e0 + 0x1e) = 0;
  *(undefined2 *)(DAT_005193e0 + 0x20) = 0;
  *(undefined2 *)(DAT_005193e0 + 0x22) = 0;
  *(undefined2 *)(DAT_005193e0 + 0x24) = 0;
  *(undefined2 *)(DAT_005193e0 + 0x2a) = 0;
  *(undefined2 *)(DAT_005193e0 + 0x2c) = 0;
  *(undefined2 *)(DAT_005193e0 + 0x26) = 1;
  *(undefined2 *)(DAT_005193e0 + 0x28) = 1;
  *(undefined2 *)(DAT_005193e0 + 0x2e) = 0;
  *(undefined2 *)(DAT_005193e0 + 0x30) = 0;
  *(undefined2 *)(DAT_005193e0 + 0x32) = 0;
  *(undefined2 *)(DAT_005193e0 + 0x34) = 0;
  *(undefined4 *)(DAT_005193e0 + 0x12) = 0;
  if ((*(short *)(DAT_005193e0 + 0x1a) == 0) && (*(short *)(DAT_005193e0 + 0x1c) == 0)) {
    *(undefined4 *)(DAT_005193e0 + 0xe) = 0;
  }
  else {
    *(undefined4 *)(DAT_005193e0 + 0xe) = 1;
  }
  FUN_00446f00();
  DAT_005193e0 = uVar2;
  return;
}


