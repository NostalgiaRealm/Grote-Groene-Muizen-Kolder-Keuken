
/* ==== FUN_1320_066c @ 1320:066c ==== 
 * signature: undefined __stdcall16far FUN_1320_066c(void)
 * body: 1320:066c-1320:0698;1320:069a-1320:06ae;1320:06b0-1320:06b6
 */

int __stdcall16far FUN_1320_066c(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined2 uVar3;
  
  iVar2 = 0;
  if (0 < DAT_1610_0538) {
    uVar3 = (undefined2)((ulong)DAT_1610_053a >> 0x10);
    piVar1 = (int *)DAT_1610_053a;
    do {
      if ((*piVar1 == param_1) && (piVar1[1] == param_2)) {
        return ((int *)DAT_1610_053a)[iVar2 * 3 + 2];
      }
      piVar1 = piVar1 + 3;
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_1610_0538);
  }
  return 0;
}


