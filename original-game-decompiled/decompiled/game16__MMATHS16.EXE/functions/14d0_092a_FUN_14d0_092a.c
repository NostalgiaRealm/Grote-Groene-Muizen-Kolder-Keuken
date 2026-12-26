
/* ==== FUN_14d0_092a @ 14d0:092a ==== 
 * signature: undefined __stdcall16far FUN_14d0_092a(void)
 * body: 14d0:092a-14d0:0960
 */

void __stdcall16far FUN_14d0_092a(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  piVar2 = (int *)param_2;
  if (piVar2[1] != 0 || *param_2 != 0) {
    if ((char)piVar2[7] == '\v') {
      iVar1 = piVar2[0xc];
    }
    else {
      iVar1 = 4;
    }
    FUN_14d0_09a8(*param_2,piVar2[1],param_1,iVar1);
  }
  return;
}


