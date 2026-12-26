
/* ==== FUN_1198_0c24 @ 1198:0c24 ==== 
 * signature: undefined __stdcall16far FUN_1198_0c24(void)
 * body: 1198:0c24-1198:0c55
 */

void __stdcall16far FUN_1198_0c24(int param_1)

{
  long *plVar1;
  int *piVar2;
  int iVar3;
  undefined2 unaff_SS;
  
  piVar2 = (int *)*(undefined4 *)&DAT_1610_0cc8;
  iVar3 = *piVar2 + param_1 * 0x166;
  if (((int *)piVar2)[1] != 0 || iVar3 != 0x152) {
    plVar1 = (long *)(iVar3 + -0x12);
    *plVar1 = *plVar1 + 1;
  }
  return;
}


