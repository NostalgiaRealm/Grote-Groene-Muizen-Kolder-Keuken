
/* ==== FUN_12a8_02ee @ 12a8:02ee ==== 
 * signature: undefined __stdcall16far FUN_12a8_02ee(void)
 * body: 12a8:02ee-12a8:0350;12a8:0352-12a8:0361
 */

void __stdcall16far FUN_12a8_02ee(int param_1,int param_2)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  
  if (*(long *)&DAT_1610_264c != 0) {
    if ((*(long *)&DAT_1610_264c != 0) && ((*(byte *)&DAT_1610_0021 & 2) == 0)) {
      (*(code *)*(undefined2 *)&DAT_1610_2990)();
    }
    *(undefined4 *)&DAT_1610_264c = 0;
  }
  if (param_2 != 0 || param_1 != 0) {
    if ((param_2 != 0 || param_1 != 0) && ((*(byte *)&DAT_1610_0021 & 2) == 0)) {
      uVar1 = (*(code *)*(undefined2 *)&DAT_1610_299c)();
      *(undefined2 *)&DAT_1610_264c = (int)uVar1;
      *(undefined2 *)&DAT_1610_264e = (int)((ulong)uVar1 >> 0x10);
      return;
    }
    *(int *)&DAT_1610_264c = param_1;
    *(int *)&DAT_1610_264e = param_2;
  }
  return;
}


