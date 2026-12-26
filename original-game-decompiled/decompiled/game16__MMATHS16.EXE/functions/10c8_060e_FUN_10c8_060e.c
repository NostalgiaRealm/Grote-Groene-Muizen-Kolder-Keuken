
/* ==== FUN_10c8_060e @ 10c8:060e ==== 
 * signature: undefined __stdcall16far FUN_10c8_060e(void)
 * body: 10c8:060e-10c8:065e
 */

void __stdcall16far
FUN_10c8_060e(uint *param_1,int *param_2,undefined2 param_3,undefined4 *param_4,int param_5)

{
  undefined2 unaff_SS;
  
  if ((param_5 != 0 || param_4 != (undefined4 *)0x0) && (*(int *)((int)*param_4 + 0xe) == -0x4000))
  {
    *param_2 = *(int *)((int)*param_4 + 0x34);
    *param_1 = (uint)(*param_2 == *(int *)&DAT_1610_0678);
  }
  return;
}


