
/* ==== FUN_0042a790 @ 0042a790 ==== 
 * signature: undefined __stdcall FUN_0042a790(undefined4 * param_1, char param_2)
 * body: 0042a790-0042a91e
 */

void FUN_0042a790(undefined4 *param_1,char param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  param_1[0x4b5] = 0;
  param_1[0x4b6] = 0;
  puVar3 = param_1 + 0x4c1;
  param_1[0x50b] = 0;
  param_1[0x50c] = 0;
  *(undefined1 *)(param_1 + 0x5c1) = 0;
  iVar2 = 0x30;
  puVar4 = param_1 + 0x4f1;
  do {
    *(undefined2 *)puVar3 = 0x8000;
    *(undefined2 *)puVar4 = 0;
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
    puVar4 = (undefined4 *)((int)puVar4 + 2);
  } while (iVar2 != 0);
  FUN_00410db0((int)param_1);
  *param_1 = 0x14;
  param_1[4] = 0x14;
  param_1[5] = 0x14;
  param_1[2] = 0;
  param_1[0x4ad] = 0;
  *(undefined1 *)((int)param_1 + 0x1701) = 0;
  *(undefined1 *)((int)param_1 + 0x1703) = 0;
  *(undefined1 *)((int)param_1 + 0x1702) = 0;
  param_1[0x4aa] = 0;
  param_1[0x4ab] = 0;
  param_1[0x511] = 0;
  param_1[0x512] = 0;
  param_1[0x50f] = 0;
  param_1[0x510] = 0;
  param_1[0x4bb] = 0;
  param_1[0x4bc] = 0;
  param_1[0x521] = 0;
  param_1[0x522] = 0;
  param_1[0x51f] = 0;
  param_1[0x520] = 0;
  param_1[0x513] = 0;
  param_1[0x514] = 0;
  param_1[0x515] = 0;
  param_1[0x516] = 0;
  param_1[0x517] = 0;
  param_1[0x518] = 0;
  param_1[0x51b] = 0;
  param_1[0x51c] = 0;
  param_1[0x519] = 0;
  param_1[0x51a] = 0;
  *(undefined1 *)(param_1 + 0x5c0) = 0;
  *(undefined2 *)((int)param_1 + 0x16f6) = 0xf;
  if (param_2 != '\0') {
    puVar3 = param_1 + 0x525;
    for (iVar2 = 0x90; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar3 = 0;
      puVar3 = puVar3 + 1;
    }
    *(undefined4 *)((int)param_1 + 0x16da) = 0;
    *(undefined4 *)((int)param_1 + 0x16de) = 0;
    *(undefined4 *)((int)param_1 + 0x16e2) = 0;
    *(undefined4 *)((int)param_1 + 0x16e6) = 0;
    *(undefined4 *)((int)param_1 + 0x16ea) = 0;
  }
  *(undefined2 *)(param_1 + 0x5b5) = 0x8000;
  *(undefined1 *)((int)param_1 + 0x16ff) = 0;
  *(undefined2 *)((int)param_1 + 0x16d6) = 0x8000;
  *(undefined2 *)(param_1 + 0x5b6) = 0x8000;
  uVar1 = *(undefined1 *)(DAT_005125f0 + 0x45);
  *(undefined2 *)((int)param_1 + 0x16ee) = 0;
  *(undefined1 *)((int)param_1 + 0x16fa) = uVar1;
  *(undefined2 *)(param_1 + 0x5bc) = 0;
  *(undefined2 *)((int)param_1 + 0x16f2) = 0;
  param_1[0x523] = 0;
  *(undefined2 *)(param_1 + 0x5be) = 0;
  return;
}


