
/* ==== FUN_004347e0 @ 004347e0 ==== 
 * signature: undefined __stdcall FUN_004347e0(int * param_1, short param_2)
 * body: 004347e0-0043488c
 */

void FUN_004347e0(int *param_1,short param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint **ppuVar3;
  uint *local_18 [4];
  uint *local_8;
  
  puVar2 = (undefined4 *)(*param_1 + 0x16 + param_2 * 0x16);
  ppuVar3 = local_18;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *ppuVar3 = (uint *)*puVar2;
    puVar2 = puVar2 + 1;
    ppuVar3 = ppuVar3 + 1;
  }
  *(undefined2 *)ppuVar3 = *(undefined2 *)puVar2;
  FUN_004262b0(local_18[0]);
  FUN_004347d0(local_18[1]);
  FUN_0040eb00(local_18[2]);
  FUN_004262b0(local_18[3]);
  FUN_0040eb00(local_8);
  puVar2 = (undefined4 *)(*param_1 + 0x16 + param_2 * 0x16);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = 0;
  *(undefined2 *)(puVar2 + 5) = 0;
  *(undefined2 *)(puVar2 + 5) = *(undefined2 *)(*param_1 + 0x14);
  *(short *)(*param_1 + 0x14) = param_2;
  if (param_2 == DAT_005108b6) {
    DAT_005108b6 = -1;
  }
  return;
}


