
/* ==== FUN_004217d0 @ 004217d0 ==== 
 * signature: int * __fastcall FUN_004217d0(LPCVOID param_1, uint param_2, int param_3)
 * body: 004217d0-0042182f
 */

int * __fastcall FUN_004217d0(LPCVOID param_1,uint param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  
  while( true ) {
    piVar1 = FUN_004fc340(param_1,3,param_3 + 0x1c,param_2);
    if (piVar1 != (int *)0x0) {
      return piVar1 + 7;
    }
    iVar2 = FUN_004fc200((int)param_1);
    if (*(uint *)((int)param_1 + 0x34) <
        (param_3 + 0x101bU & 0xfffff000) + *(int *)((int)param_1 + 0x2c)) break;
    if ((iVar2 == 0) && (iVar2 = FUN_004fce80(param_1,2), iVar2 == 0)) {
      return (int *)0x0;
    }
  }
  return (int *)0x0;
}


