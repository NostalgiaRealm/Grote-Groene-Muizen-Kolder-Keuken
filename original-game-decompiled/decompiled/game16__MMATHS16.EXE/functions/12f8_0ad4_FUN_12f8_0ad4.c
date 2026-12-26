
/* ==== FUN_12f8_0ad4 @ 12f8:0ad4 ==== 
 * signature: undefined __stdcall16far FUN_12f8_0ad4(void)
 * body: 12f8:0ad4-12f8:0b51
 */

void __stdcall16far FUN_12f8_0ad4(undefined4 param_1,undefined4 *param_2,undefined2 param_3)

{
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = (code *)*(long *)((int)*param_2 + 0x18);
  if (local_6 != (code *)0x0) {
    FUN_1010_0546(&local_a,unaff_SS);
    FUN_1010_0592(*(undefined4 *)((int)*param_2 + 4));
    if ((local_6 != (code *)0x2) && (local_6 != (code *)0x1)) {
      (*(code *)local_6)(0x1010,param_1,0,param_2,param_3,*(undefined1 *)((int)*param_2 + 0x123));
    }
    FUN_1278_16fc(CONCAT22((int)((ulong)*param_2 >> 0x10),(int)*param_2 + 8));
    FUN_1010_0592(local_a);
  }
  return;
}


