
/* ==== FUN_0040ec30 @ 0040ec30 ==== 
 * signature: undefined __stdcall FUN_0040ec30(short param_1)
 * body: 0040ec30-0040ec64
 */

void FUN_0040ec30(short param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  DAT_005108b6 = param_1;
  puVar2 = (undefined4 *)(*DAT_0051089c + 0x16 + param_1 * 0x16);
  puVar3 = &DAT_005108a0;
  for (iVar1 = 5; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = *(undefined2 *)puVar2;
  return;
}


