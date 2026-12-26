
/* ==== FUN_1030_02f6 @ 1030:02f6 ==== 
 * signature: undefined __stdcall16far FUN_1030_02f6(void)
 * body: 1030:02f6-1030:032c;1030:032e-1030:0350
 */

void __stdcall16far FUN_1030_02f6(int param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (DAT_1610_09f9 != '\0') {
    return;
  }
  if (*(int *)0x3c7e == param_1) {
    return;
  }
  if (0 < param_1) {
    puVar2 = (undefined4 *)FUN_1030_0fd2();
    if (puVar2 != (undefined4 *)0x0) {
      uVar3 = *puVar2;
      goto LAB_1030_0336;
    }
    param_1 = 0;
  }
  uVar3 = 0x16089410;
LAB_1030_0336:
  FUN_1368_080e(uVar3);
  uVar1 = DAT_1610_2082;
  *(int *)0x3c7e = param_1;
  *(undefined2 *)0x3c82 = 0;
  return;
}


