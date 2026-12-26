
/* ==== FUN_1250_068a @ 1250:068a ==== 
 * signature: undefined __stdcall16far FUN_1250_068a(void)
 * body: 1250:068a-1250:0751
 */

void __stdcall16far
FUN_1250_068a(int param_1,int param_2,undefined2 param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 unaff_SS;
  int local_4;
  
  if ((param_5 == *(int *)&DAT_1610_2d14) && (param_4 == 3)) {
    if (*(int *)0x948 == -0x8000) {
      *(int *)0x948 = param_1;
      *(int *)0x94a = param_2;
    }
    iVar2 = param_1 - *(int *)0x948;
    iVar3 = param_2 - *(int *)0x94a;
    if ((iVar2 != 0) || (iVar3 != 0)) {
      piVar1 = (int *)*(undefined4 *)&DAT_1610_28fc;
      iVar4 = *piVar1;
      local_4 = ((int *)piVar1)[1];
      if (local_4 != 0 || iVar4 != 0) {
        do {
          FUN_1168_0758(iVar3,iVar2,*(undefined4 *)(iVar4 + 0x7a));
          FUN_1168_0758(iVar3,iVar2,*(undefined4 *)(iVar4 + 0x72));
          FUN_1168_0758(iVar3,iVar2,*(undefined4 *)(iVar4 + 0x76));
          piVar1 = (int *)(iVar4 + 0x90);
          local_4 = *(int *)(iVar4 + 0x92);
          iVar4 = *piVar1;
        } while (local_4 != 0 || *piVar1 != 0);
      }
      *(int *)0x948 = param_1;
      *(int *)0x94a = param_2;
    }
  }
  return;
}


