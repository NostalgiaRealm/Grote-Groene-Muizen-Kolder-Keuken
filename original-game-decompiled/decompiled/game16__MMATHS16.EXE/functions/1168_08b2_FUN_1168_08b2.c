
/* ==== FUN_1168_08b2 @ 1168:08b2 ==== 
 * signature: undefined __stdcall16far FUN_1168_08b2(void)
 * body: 1168:08b2-1168:0947
 */

undefined2 __stdcall16far FUN_1168_08b2(int param_1,undefined4 *param_2,undefined2 param_3)

{
  int *piVar1;
  int iVar2;
  int local_8;
  int iStack_6;
  undefined2 local_4;
  
  local_4 = 0;
  piVar1 = (int *)*param_2;
  iStack_6 = ((int *)piVar1)[1];
  iVar2 = *piVar1 + param_1 * 0x18;
  local_8 = iVar2 + -4;
  if (iStack_6 == 0 && local_8 == 0) {
    local_4 = 0xffff;
  }
  else if (*(char *)(iVar2 + 0x11) != '\0') {
    iVar2 = *(int *)(iVar2 + 8) * 0x166 + *DAT_1610_0cc8 + -0x152;
    if (((int *)DAT_1610_0cc8)[1] != 0 || iVar2 != 0) {
      FUN_10c0_06c4(iVar2,((int *)DAT_1610_0cc8)[1]);
      iStack_6 = (int)((ulong)*(undefined4 *)*param_2 >> 0x10);
      local_8 = (int)*(undefined4 *)*param_2 + param_1 * 0x18 + -4;
    }
    *(undefined1 *)(local_8 + 0x15) = 0;
  }
  return local_4;
}


