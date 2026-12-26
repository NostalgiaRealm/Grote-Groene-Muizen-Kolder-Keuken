
/* ==== FUN_1600_042a @ 1600:042a ==== 
 * signature: undefined __stdcall16far FUN_1600_042a(void)
 * body: 1600:042a-1600:046e
 */

void __stdcall16far FUN_1600_042a(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_CS;
  int iVar2;
  int iVar3;
  
  if (param_3 != 0 || param_2 != 0) {
    iVar2 = param_2;
    iVar3 = param_3;
    iVar1 = LSTRLEN(unaff_CS,param_2);
    if (*(char *)(param_2 + iVar1 + -1) != '\\') {
      iVar2 = param_3;
      LSTRCAT((uint *)&UINT_1610_1740,0xaf,0x1610,param_2);
    }
    Ordinal_6((uint *)&UINT_1610_1740,param_1,param_2,param_3,iVar2,iVar3);
  }
  return;
}


