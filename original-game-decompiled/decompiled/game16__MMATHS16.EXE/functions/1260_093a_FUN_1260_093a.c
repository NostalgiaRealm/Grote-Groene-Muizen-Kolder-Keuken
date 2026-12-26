
/* ==== FUN_1260_093a @ 1260:093a ==== 
 * signature: undefined __stdcall16far FUN_1260_093a(void)
 * body: 1260:093a-1260:0a01
 */

void __stdcall16far FUN_1260_093a(int param_1,int param_2)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  
  if ((param_1 != *(int *)&DAT_1610_2632) || (param_2 != *(int *)&DAT_1610_2634)) {
    if ((((*(long *)&DAT_1610_2632 != 0) &&
         ((*(int *)&DAT_1610_2632 != 0x97c || (*(int *)&DAT_1610_2634 != 0x1300)))) &&
        ((*(int *)&DAT_1610_2632 != 0x98a || (*(int *)&DAT_1610_2634 != 0x1300)))) &&
       ((*(long *)&DAT_1610_2632 != 0 && ((*(byte *)&DAT_1610_0021 & 2) == 0)))) {
      (*(code *)*(undefined2 *)&DAT_1610_2990)();
    }
    if (param_2 == 0 && param_1 == 0) {
      *(undefined2 *)&DAT_1610_2632 = 0x97c;
      *(undefined2 *)&DAT_1610_2634 = 0x1300;
      return;
    }
    if ((param_1 == 1) && (param_2 == 0)) {
      *(undefined2 *)&DAT_1610_2632 = 0x98a;
      *(undefined2 *)&DAT_1610_2634 = 0x1300;
      return;
    }
    if ((param_2 != 0 || param_1 != 0) && ((*(byte *)&DAT_1610_0021 & 2) == 0)) {
      uVar1 = (*(code *)*(undefined2 *)&DAT_1610_299c)();
      *(undefined2 *)&DAT_1610_2632 = (int)uVar1;
      *(undefined2 *)&DAT_1610_2634 = (int)((ulong)uVar1 >> 0x10);
      return;
    }
    *(int *)&DAT_1610_2632 = param_1;
    *(int *)&DAT_1610_2634 = param_2;
  }
  return;
}


