
/* ==== FUN_10003d40 @ 10003d40 ==== 
 * signature: undefined4 __cdecl FUN_10003d40(int param_1)
 * body: 10003d40-10003d87
 */

undefined4 __cdecl FUN_10003d40(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  uVar1 = 0;
  if (param_1 != 0) {
    iVar3 = 0;
    puVar2 = &DAT_100197a0;
    do {
      if ((puVar2[1] == param_1) &&
         (((DAT_10017238 == 0 || (DAT_10017220 == -1)) || (DAT_10017220 == iVar3)))) {
        uVar1 = *puVar2;
      }
      puVar2 = puVar2 + 2;
      iVar3 = iVar3 + 1;
    } while (puVar2 < &DAT_10019820);
  }
  return uVar1;
}


