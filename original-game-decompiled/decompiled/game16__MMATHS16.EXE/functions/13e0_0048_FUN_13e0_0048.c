
/* ==== FUN_13e0_0048 @ 13e0:0048 ==== 
 * signature: undefined __stdcall16far FUN_13e0_0048(void)
 * body: 13e0:0048-13e0:00a7
 */

void __stdcall16far FUN_13e0_0048(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 * 0x18 + (int)*(undefined4 *)*DAT_1610_29f0 + 8) * 0x166 + *DAT_1610_0cc8
  ;
  iVar1 = ((int *)DAT_1610_0cc8)[1];
  if ((iVar1 != 0 || iVar2 != 0x152) && (param_2 <= *(int *)(iVar2 + 8))) {
    FUN_11c8_033e(*(undefined4 *)(iVar2 + 10));
    *(undefined4 *)(iVar2 + 10) = 0;
    *(undefined2 *)(iVar2 + 8) = 0;
  }
  return;
}


