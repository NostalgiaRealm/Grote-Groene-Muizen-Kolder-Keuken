
/* ==== FUN_004ae7e0 @ 004ae7e0 ==== 
 * signature: undefined __stdcall FUN_004ae7e0(int param_1, char param_2)
 * body: 004ae7e0-004ae82b
 */

void FUN_004ae7e0(int param_1,char param_2)

{
  FUN_004ae710(param_1);
  FUN_00410cf0((undefined4 *)(DAT_005125d4 + 0x148c));
  *(undefined4 *)(DAT_005125d4 + 8) = *(undefined4 *)(param_1 + 8);
  FUN_00412230(*(short *)(DAT_005125d4 + 0x16f4),param_2,'\x01');
  FUN_004ae7c0();
  return;
}


