
/* ==== FUN_10c8_0b38 @ 10c8:0b38 ==== 
 * signature: undefined __stdcall16far FUN_10c8_0b38(void)
 * body: 10c8:0b38-10c8:0b90
 */

void __stdcall16far FUN_10c8_0b38(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x10) != 0 || *(int *)(iVar1 + 0xe) != 0) && (*(long *)(iVar1 + 0x5a) == 0))
  {
    FUN_11c0_002e(*(int *)(iVar1 + 0xe),*(int *)(iVar1 + 0x10));
  }
  if (*(long *)(iVar1 + 0x12) != 0) {
    FUN_1058_0a5e(*(undefined4 *)(iVar1 + 0x12));
  }
  FUN_1170_0118(param_1);
  return;
}


