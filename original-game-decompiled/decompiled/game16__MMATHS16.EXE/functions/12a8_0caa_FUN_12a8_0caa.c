
/* ==== FUN_12a8_0caa @ 12a8:0caa ==== 
 * signature: undefined __cdecl16far FUN_12a8_0caa(void)
 * body: 12a8:0caa-12a8:0ce2
 */

void __cdecl16far FUN_12a8_0caa(void)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  local_8 = DAT_1610_00b4._2_2_;
  piVar3 = (int *)DAT_1610_00b4;
  if (DAT_1610_00b4._2_2_ != 0 || (int *)DAT_1610_00b4 != (int *)0x0) {
    do {
      piVar1 = (int *)*piVar3;
      iVar2 = piVar3[1];
      FUN_1130_01cc(piVar3,local_8);
      piVar3 = piVar1;
      local_8 = iVar2;
    } while (iVar2 != 0 || piVar1 != (int *)0x0);
  }
  return;
}


