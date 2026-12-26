
/* ==== FUN_12a8_04ae @ 12a8:04ae ==== 
 * signature: undefined __stdcall16far FUN_12a8_04ae(void)
 * body: 12a8:04ae-12a8:0510;12a8:0512-12a8:0521
 */

void __stdcall16far FUN_12a8_04ae(int param_1,int param_2)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  
  if (*(long *)&DAT_1610_01de != 0) {
    if ((*(long *)&DAT_1610_01de != 0) && ((*(byte *)&DAT_1610_0021 & 2) == 0)) {
      (*(code *)*(undefined2 *)&DAT_1610_2990)();
    }
    *(undefined4 *)&DAT_1610_01de = 0;
  }
  if (param_2 != 0 || param_1 != 0) {
    if ((param_2 != 0 || param_1 != 0) && ((*(byte *)&DAT_1610_0021 & 2) == 0)) {
      uVar1 = (*(code *)*(undefined2 *)&DAT_1610_299c)();
      *(undefined2 *)&DAT_1610_01de = (int)uVar1;
      *(undefined2 *)&DAT_1610_01e0 = (int)((ulong)uVar1 >> 0x10);
      return;
    }
    *(int *)&DAT_1610_01de = param_1;
    *(int *)&DAT_1610_01e0 = param_2;
  }
  return;
}


