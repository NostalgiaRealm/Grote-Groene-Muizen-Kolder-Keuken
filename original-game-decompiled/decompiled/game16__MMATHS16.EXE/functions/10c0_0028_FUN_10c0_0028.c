
/* ==== FUN_10c0_0028 @ 10c0:0028 ==== 
 * signature: undefined __stdcall16far FUN_10c0_0028(void)
 * body: 10c0:0028-10c0:00af
 */

void __stdcall16far FUN_10c0_0028(int param_1,undefined2 param_2,undefined4 *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  if (0 < param_1) {
    piVar3 = (int *)FUN_10b0_082a(param_2,0x50415423);
    if (piVar3 != (int *)0x0) {
      piVar1 = (int *)*piVar3;
      iVar2 = ((int *)piVar3)[1];
      param_1 = param_1 + -1;
      if (*piVar1 <= param_1) {
        return;
      }
      *param_3 = *(undefined4 *)(piVar1 + param_1 * 4 + 1);
      ((undefined4 *)param_3)[1] = *(undefined4 *)(piVar1 + param_1 * 4 + 3);
      return;
    }
  }
  *param_3 = 0;
  ((undefined4 *)param_3)[1] = 0;
  return;
}


