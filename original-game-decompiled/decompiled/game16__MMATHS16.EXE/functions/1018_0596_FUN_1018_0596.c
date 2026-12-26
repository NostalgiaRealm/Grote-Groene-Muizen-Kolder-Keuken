
/* ==== FUN_1018_0596 @ 1018:0596 ==== 
 * signature: undefined __stdcall16far FUN_1018_0596(void)
 * body: 1018:0596-1018:060b
 */

void __stdcall16far FUN_1018_0596(undefined2 *param_1,undefined2 param_2)

{
  undefined4 *puVar1;
  undefined2 unaff_SS;
  
  puVar1 = (undefined4 *)*(undefined4 *)((int)*(undefined4 *)&DAT_1610_2944 + 0x1c);
  *(undefined2 *)((int)*puVar1 + 2) = *param_1;
  *(undefined2 *)((int)*puVar1 + 4) = param_1[1];
  *(undefined2 *)((int)*puVar1 + 6) = param_1[2];
  *(undefined2 *)((int)*puVar1 + 8) = param_1[3];
  FUN_1010_0692(puVar1);
  FUN_1010_0c1e(*(undefined4 *)&DAT_1610_2944);
  return;
}


