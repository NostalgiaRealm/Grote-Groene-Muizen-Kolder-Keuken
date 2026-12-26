
/* ==== FUN_10008b40 @ 10008b40 ==== 
 * signature: undefined __cdecl FUN_10008b40(int param_1)
 * body: 10008b40-10008bae
 */

void __cdecl FUN_10008b40(int param_1)

{
  uint uVar1;
  
  (*DAT_1001961c)(*(undefined4 *)(param_1 + 0x40));
  if (*(int *)(param_1 + 0x50) == 0) {
    uVar1 = (*(int *)(param_1 + 0x54) == 0) - 1 & 2;
  }
  else {
    uVar1 = (-(uint)(*(int *)(param_1 + 0x54) == 0) & 0xfffffffe) + 3;
  }
  (*DAT_10019618)(*(undefined4 *)(param_1 + 0x40),uVar1,*(int *)(param_1 + 0x50) != 0);
  (*DAT_10019628)(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x48));
  (*DAT_10019638)(*(undefined4 *)(param_1 + 0x40),0,param_1);
  (*DAT_10019624)(*(undefined4 *)(param_1 + 0x40),0x7f);
  return;
}


