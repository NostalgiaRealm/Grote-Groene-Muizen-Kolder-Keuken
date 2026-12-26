
/* ==== FUN_12f8_0a82 @ 12f8:0a82 ==== 
 * signature: undefined __stdcall16far FUN_12f8_0a82(void)
 * body: 12f8:0a82-12f8:0ad3
 */

void __stdcall16far FUN_12f8_0a82(undefined4 *param_1,undefined2 param_2)

{
  undefined2 unaff_SS;
  undefined4 local_6;
  
  FUN_1010_0546(&local_6,unaff_SS);
  FUN_1010_0592(*(undefined4 *)((int)*param_1 + 4));
  FUN_1148_1b4a(CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 8));
  FUN_1380_0686(CONCAT22((int)((ulong)*param_1 >> 0x10),(int)*param_1 + 8));
  FUN_1010_0592(local_6);
  return;
}


