
/* ==== FUN_1210_005c @ 1210:005c ==== 
 * signature: undefined __stdcall16far FUN_1210_005c(void)
 * body: 1210:005c-1210:0122;1210:0124-1210:0195
 */

void __stdcall16far FUN_1210_005c(undefined2 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  
  uVar8 = *DAT_1610_2a68;
  uVar7 = *param_1;
  (*DAT_1610_2a84)();
  if (param_1[2] == 0) {
    if (param_1[0xc] != 0) {
      FUN_1080_0e30(*(undefined4 *)(param_1 + 10));
    }
    puVar1 = param_1 + 10;
    uVar6 = 0x14;
  }
  else {
    uVar4 = 0;
    uVar5 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
    puVar2 = (undefined4 *)DAT_1610_2a68;
    if (*(int *)((int)puVar2 + 0x78e) != 0) {
      piVar3 = param_1 + 0x33;
      do {
        if (piVar3[1] != 0 || *piVar3 != 0) {
          FUN_1010_0474(0,*piVar3,piVar3[1]);
        }
        piVar3 = piVar3 + 2;
        uVar4 = uVar4 + 1;
        uVar5 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
        puVar2 = (undefined4 *)DAT_1610_2a68;
      } while (uVar4 < *(uint *)((int)puVar2 + 0x78e));
    }
    if (*(int *)(puVar2 + 0x1e2) == 0) {
      FUN_10f0_0e7a();
    }
    if (*(long *)(param_1 + 0x31) != 0) {
      FUN_1058_0a5e(*(undefined4 *)(param_1 + 0x31));
      *(undefined4 *)(param_1 + 0x31) = 0;
    }
    if (param_1[0x16] != -1) {
      FUN_10f8_20e6();
    }
    puVar1 = param_1 + 0x14;
    uVar6 = 0x92;
  }
  FUN_1120_0e94(uVar6,(undefined2 *)CONCAT22(param_2,puVar1));
  param_1[2] = 0;
  uVar4 = 0;
  param_1[1] = 0;
  uVar5 = (undefined2)((ulong)DAT_1610_2a68 >> 0x10);
  puVar2 = (undefined4 *)DAT_1610_2a68;
  if (*(int *)(puVar2 + 1) != 0) {
    piVar3 = (int *)(puVar2 + 2);
    do {
      if (*piVar3 != 0) {
        return;
      }
      piVar3 = piVar3 + 0x77;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(puVar2 + 1));
  }
  (*DAT_1610_2a80)(0x1120,0,*DAT_1610_2a68,uVar7,uVar8);
  return;
}


