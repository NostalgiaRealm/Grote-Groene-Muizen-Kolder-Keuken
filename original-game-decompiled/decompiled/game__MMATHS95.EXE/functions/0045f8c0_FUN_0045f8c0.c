
/* ==== FUN_0045f8c0 @ 0045f8c0 ==== 
 * signature: undefined __stdcall FUN_0045f8c0(void)
 * body: 0045f8c0-0045f8e6
 */

void FUN_0045f8c0(void)

{
  uint uVar1;
  ushort uVar2;
  
  uVar2 = 0;
  do {
    uVar1 = (uint)uVar2;
    uVar2 = uVar2 + 1;
    *(undefined4 *)((int)&DAT_00513a82 + uVar1 * 0xe) = 0;
    *(undefined4 *)((int)&DAT_00513a86 + uVar1 * 0xe) = 0;
  } while (uVar2 < 0x20);
  return;
}


