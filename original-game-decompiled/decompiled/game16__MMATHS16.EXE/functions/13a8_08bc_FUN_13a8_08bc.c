
/* ==== FUN_13a8_08bc @ 13a8:08bc ==== 
 * signature: undefined __stdcall16far FUN_13a8_08bc(void)
 * body: 13a8:08bc-13a8:08ef
 */

void __stdcall16far FUN_13a8_08bc(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  long lVar2;
  
  iVar1 = 6;
  do {
    lVar2 = FUN_1018_0dfe(10,iVar1,param_1,param_2);
    if (lVar2 != 0) {
      FUN_1188_0700(10,iVar1,param_1,param_2);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x36);
  return;
}


