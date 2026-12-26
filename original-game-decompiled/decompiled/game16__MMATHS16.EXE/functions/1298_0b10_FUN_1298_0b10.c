
/* ==== FUN_1298_0b10 @ 1298:0b10 ==== 
 * signature: undefined __stdcall16far FUN_1298_0b10(void)
 * body: 1298:0b10-1298:0b6f
 */

void __stdcall16far FUN_1298_0b10(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  
  *(undefined4 *)*(undefined4 *)0x2c30 = param_1;
  FUN_1260_093a(1,0);
  FUN_12a0_0daa(0x1a,unaff_SS,0x1b,unaff_SS,0x1c,unaff_SS,0x1d,unaff_SS);
  uVar1 = LOADICON(0x12a0,0x7f01,0);
  *(undefined2 *)&DAT_1610_0010 = uVar1;
  uVar1 = LOADICON((uint *)&UINT_1610_1740,0x7f04,0);
  *(undefined2 *)&DAT_1610_0012 = uVar1;
  uVar1 = LOADICON((uint *)&UINT_1610_1740,0x7f03,0);
  *(undefined2 *)&DAT_1610_0014 = uVar1;
  return;
}


