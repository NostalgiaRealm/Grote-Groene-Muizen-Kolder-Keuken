
/* ==== FUN_0042d060 @ 0042d060 ==== 
 * signature: undefined __stdcall FUN_0042d060(int param_1, byte param_2)
 * body: 0042d060-0042d0eb
 */

void FUN_0042d060(int param_1,byte param_2)

{
  undefined4 uVar1;
  
  *(undefined2 *)(param_1 + 4) = 1;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined2 *)(param_1 + 6) = 1;
  FUN_0042ccb0(param_1);
  FUN_0042c410((uint *)(param_1 + 0x14));
  *(undefined2 *)(param_1 + 0x40) = 0xffff;
  if (((param_2 & 0x20) == 0) && (DAT_00512ab0 != '\0')) {
    uVar1 = FUN_00426980(param_1);
    FUN_0042de10();
    FUN_00426980(uVar1);
  }
  *(undefined1 *)(param_1 + 0x44) = 1;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x42) = 0;
  *(undefined1 *)(param_1 + 0x43) = 0;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  uVar1 = FUN_0042d990();
  *(undefined4 *)(param_1 + 0x56) = uVar1;
  *(undefined4 *)(param_1 + 0x3be) = 0x3c;
  *(undefined1 *)(param_1 + 0x3c2) = 0;
  return;
}


