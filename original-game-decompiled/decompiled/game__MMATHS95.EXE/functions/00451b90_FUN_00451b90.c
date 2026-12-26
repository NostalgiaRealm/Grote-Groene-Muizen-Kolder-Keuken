
/* ==== FUN_00451b90 @ 00451b90 ==== 
 * signature: undefined __stdcall FUN_00451b90(int param_1, short param_2)
 * body: 00451b90-00451bcb
 */

void FUN_00451b90(int param_1,short param_2)

{
  if (*(int *)(param_1 + 0x9c) != 0) {
    if (*(uint **)(param_1 + 0xa0) != (uint *)0x0) {
      FUN_00436fe0(*(uint **)(param_1 + 0xa0));
    }
    FUN_00451b40(param_1,param_2,*(short *)**(undefined4 **)(param_1 + 0x9c) + 1);
  }
  return;
}


