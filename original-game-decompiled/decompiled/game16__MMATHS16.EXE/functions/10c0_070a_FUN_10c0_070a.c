
/* ==== FUN_10c0_070a @ 10c0:070a ==== 
 * signature: undefined __stdcall16far FUN_10c0_070a(void)
 * body: 10c0:070a-10c0:0798
 */

undefined2 __stdcall16far
FUN_10c0_070a(undefined1 param_1,int param_2,undefined4 *param_3,undefined2 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)*param_3;
  iVar3 = ((int *)piVar1)[1];
  iVar2 = *piVar1 + param_2 * 0x18;
  if (iVar3 != 0 || iVar2 != 4) {
    if (*(char *)(iVar2 + 0x11) != '\0') {
      return 0;
    }
    iVar3 = *(int *)(iVar2 + 8) * 0x166 + *DAT_1610_0cc8 + -0x152;
    if (((int *)DAT_1610_0cc8)[1] != 0 || iVar3 != 0) {
      FUN_10c0_0672(CONCAT11((char)((uint)iVar3 >> 8),param_1),iVar3,((int *)DAT_1610_0cc8)[1]);
      *(undefined1 *)((int)*(undefined4 *)*param_3 + param_2 * 0x18 + 0x11) = 1;
      return 0;
    }
  }
  return 0xffff;
}


