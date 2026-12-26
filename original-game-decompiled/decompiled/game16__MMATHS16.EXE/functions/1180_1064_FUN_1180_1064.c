
/* ==== FUN_1180_1064 @ 1180:1064 ==== 
 * signature: undefined __stdcall16far FUN_1180_1064(void)
 * body: 1180:1064-1180:10cd
 */

void __stdcall16far FUN_1180_1064(int param_1,undefined2 param_2)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    if (*(char *)(param_1 + 0x15) != '\0') {
      iVar1 = *(int *)(param_1 + 0xc) * 0x166 + *DAT_1610_0cc8 + -0x152;
      if (((int *)DAT_1610_0cc8)[1] != 0 || iVar1 != 0) {
        FUN_10c0_06c4(iVar1,((int *)DAT_1610_0cc8)[1]);
      }
    }
    FUN_1170_01ec(*(undefined2 *)(param_1 + 0xc));
  }
  FUN_1068_0546(1,param_1,param_2);
  FUN_1068_0546(1,param_1 + 4,param_2);
  return;
}


