
/* ==== FUN_00415c90 @ 00415c90 ==== 
 * signature: undefined __stdcall FUN_00415c90(int param_1)
 * body: 00415c90-00415cb2
 */

void FUN_00415c90(int param_1)

{
  *(undefined2 *)(param_1 + 0xe) = 0xffff;
  if (*(HGDIOBJ *)(param_1 + 0x1c) != (HGDIOBJ)0x0) {
    FUN_00413d00(*(HGDIOBJ *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}


