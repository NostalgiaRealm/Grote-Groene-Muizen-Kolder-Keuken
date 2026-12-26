
/* ==== FUN_0044ba40 @ 0044ba40 ==== 
 * signature: undefined __stdcall FUN_0044ba40(undefined2 * param_1)
 * body: 0044ba40-0044bb41
 */

void FUN_0044ba40(undefined2 *param_1)

{
  ushort uVar1;
  uint *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  
  uVar1 = FUN_0044aa50((int)param_1);
  if (uVar1 != 0xffffffff) {
    DAT_005193e0 = (byte *)(&DAT_00512ff0)[uVar1];
    *DAT_005193e0 = *DAT_005193e0 | 2;
    FUN_0044b910();
    DAT_00512fec = param_1;
    *DAT_00514594 = param_1;
    puVar2 = thunk_FUN_0040de60();
    *(uint *)*puVar2 = (uint)(uVar1 | 0x8000);
    *(uint **)(param_1 + 1) = puVar2;
    FUN_0041bb60(*(uint **)(*puVar2 + 0x2a));
    *(undefined4 *)(*puVar2 + 0x2a) =
         *(undefined4 *)(**(int **)(*(int *)*DAT_005145d0 + 0x16) + 0x2a);
    puVar3 = FUN_0040ac10(0x1a);
    *(undefined4 **)(param_1 + 4) = puVar3;
    uVar4 = FUN_0040f800();
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    uVar4 = FUN_0040f800();
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0xe) = uVar4;
    puVar2 = thunk_FUN_0044a560();
    FUN_0044b380(puVar2);
    *(undefined4 *)(param_1 + 0x1d) = 0;
    puVar2 = thunk_FUN_0044a560();
    FUN_0044bba0(puVar2);
    *(undefined4 *)(param_1 + 0x1f) = 0;
    puVar2 = thunk_FUN_0044a560();
    FUN_0044abb0(puVar2);
    *(undefined4 *)(DAT_005193e0 + 0x180) = *(undefined4 *)(param_1 + 0x1d);
    *(undefined4 *)(DAT_005193e0 + 0x184) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(DAT_005193e0 + 0x188) = *(undefined4 *)(param_1 + 0x1f);
    FUN_0044b860(param_1);
    FUN_00401630();
  }
  return;
}


