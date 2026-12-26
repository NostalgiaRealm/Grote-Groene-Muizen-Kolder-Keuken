
/* ==== FUN_1500_6450 @ 1500:6450 ==== 
 * signature: undefined __stdcall16far FUN_1500_6450(void)
 * body: 1500:6450-1500:6471
 */

void __stdcall16far FUN_1500_6450(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = DAT_1610_215a;
  if (param_1 == 3) {
    param_1 = 2;
  }
  *(int *)0x8804 = param_1;
  *(undefined2 *)0x8800 = 8;
  return;
}


