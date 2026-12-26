
/* ==== FUN_1220_0812 @ 1220:0812 ==== 
 * signature: undefined __stdcall16far FUN_1220_0812(void)
 * body: 1220:0812-1220:085c;1220:085e-1220:0867
 */

void __stdcall16far FUN_1220_0812(undefined2 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_6;
  
  piVar1 = (int *)(param_3 * 2 + 0x6108);
  local_6 = (int *)CONCAT22(*(undefined2 *)&DAT_1610_1e36,piVar1);
  if (*piVar1 == 0) {
    unaff_CS = 0x1600;
    FUN_1600_12e8();
  }
  if (0 < *local_6) {
    _LLSEEK(unaff_CS,param_1,param_2);
    return;
  }
  return;
}


