
/* ==== FUN_1090_109e @ 1090:109e ==== 
 * signature: undefined __stdcall16far FUN_1090_109e(void)
 * body: 1090:109e-1090:1142
 */

int __stdcall16far FUN_1090_109e(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int local_e;
  undefined2 uStack_c;
  int local_6;
  
  piVar1 = (int *)*param_3;
  local_e = (int)*DAT_1610_0cc8;
  if (0 < param_2) {
    uStack_c = (undefined2)((ulong)*DAT_1610_0cc8 >> 0x10);
    iVar3 = *(int *)(param_1 * 0x18 + *piVar1 + 8) * 0x166 + local_e;
    if (param_2 <= *(int *)(iVar3 + 0xe)) {
      uVar2 = *(undefined4 *)*(undefined4 *)(iVar3 + -0x14a);
      local_6 = (int)*(undefined4 *)
                      (*(int *)(param_1 * 0x18 + *piVar1 + 8) * 0x166 + local_e + -0x152);
      return *(int *)((int)uVar2 + 0x1c + param_2 * 2) * 0x40 + local_6;
    }
  }
  return 0;
}


