
/* ==== FUN_1600_61bc @ 1600:61bc ==== 
 * signature: undefined __stdcall16far FUN_1600_61bc(void)
 * body: 1600:61bc-1600:61e4;1600:61e6-1600:620c;1600:620e-1600:621c
 */

void __stdcall16far FUN_1600_61bc(char param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_10b0_082a(param_2,0x5254,0x414c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_1370_017c();
    return;
  }
  FUN_1298_05ec(0x9408,0x1608,(int)*puVar1,(int)((ulong)*puVar1 >> 0x10));
  if (param_1 != '\0') {
    FUN_1600_03bc(0,0,param_2);
    return;
  }
  FUN_1600_03a0(0,0,param_2);
  return;
}


