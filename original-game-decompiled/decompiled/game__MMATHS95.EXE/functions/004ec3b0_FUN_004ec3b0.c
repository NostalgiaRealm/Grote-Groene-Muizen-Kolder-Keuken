
/* ==== FUN_004ec3b0 @ 004ec3b0 ==== 
 * signature: undefined __stdcall FUN_004ec3b0(short * param_1, undefined1 param_2, undefined2 param_3)
 * body: 004ec3b0-004ec410
 */

void FUN_004ec3b0(short *param_1,undefined1 param_2,undefined2 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = DAT_005125d4;
  if (*param_1 == 0) {
    *(uint *)(DAT_005125d4 + 0x12d4) = *(uint *)(DAT_005125d4 + 0x12d4) & 0xffffffdf;
    return;
  }
  DAT_00512d25 = 1;
  puVar2 = (undefined4 *)(DAT_005125d4 + 0x30);
  FUN_00410970(puVar2);
  FUN_00410950(puVar2,*(undefined4 *)param_1);
  *(undefined2 *)(iVar1 + 0x38) = param_3;
  *(undefined1 *)(iVar1 + 0x34) = param_2;
  *(undefined1 *)(iVar1 + 0x35) = 0;
  *(uint *)(DAT_005125d4 + 0x12d4) = *(uint *)(DAT_005125d4 + 0x12d4) | 0x20;
  return;
}


